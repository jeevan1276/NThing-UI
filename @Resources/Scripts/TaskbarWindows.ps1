param(
    [ValidateSet("List", "Focus", "Minimize", "Close", "ShowDesktop")]
    [string]$Action = "List",
    [long]$Hwnd = 0
)

Add-Type @"
using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Text;

public static class WinSwitchApi {
    public delegate bool EnumWindowsProc(IntPtr hWnd, IntPtr lParam);

    [DllImport("user32.dll")]
    public static extern bool EnumWindows(EnumWindowsProc lpEnumFunc, IntPtr lParam);

    [DllImport("user32.dll")]
    public static extern bool IsWindowVisible(IntPtr hWnd);

    [DllImport("user32.dll")]
    public static extern bool IsIconic(IntPtr hWnd);

    [DllImport("user32.dll")]
    public static extern int GetWindowTextLength(IntPtr hWnd);

    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    public static extern int GetWindowText(IntPtr hWnd, StringBuilder lpString, int nMaxCount);

    [DllImport("user32.dll")]
    public static extern int GetWindowLong(IntPtr hWnd, int nIndex);

    [DllImport("user32.dll")]
    public static extern uint GetWindowThreadProcessId(IntPtr hWnd, out uint lpdwProcessId);

    [DllImport("user32.dll")]
    public static extern bool ShowWindow(IntPtr hWnd, int nCmdShow);

    [DllImport("user32.dll")]
    public static extern bool SetForegroundWindow(IntPtr hWnd);

    [DllImport("user32.dll")]
    public static extern bool PostMessage(IntPtr hWnd, uint Msg, IntPtr wParam, IntPtr lParam);

    [DllImport("dwmapi.dll")]
    public static extern int DwmGetWindowAttribute(IntPtr hwnd, int dwAttribute, out int pvAttribute, int cbAttribute);

    public const int GWL_EXSTYLE = -20;
    public const int WS_EX_TOOLWINDOW = 0x00000080;
    public const int DWMWA_CLOAKED = 14;
    public const int SW_MINIMIZE = 6;
    public const int SW_RESTORE = 9;
    public const int SW_SHOW = 5;
    public const uint WM_CLOSE = 0x0010;

    public static List<string> GetOpenWindows(int maxCount) {
        var result = new List<string>();
        EnumWindows((hWnd, lParam) => {
            if (!IsWindowVisible(hWnd)) return true;
            int exStyle = GetWindowLong(hWnd, GWL_EXSTYLE);
            if ((exStyle & WS_EX_TOOLWINDOW) != 0) return true;

            int cloaked = 0;
            if (DwmGetWindowAttribute(hWnd, DWMWA_CLOAKED, out cloaked, sizeof(int)) == 0 && cloaked != 0) {
                return true;
            }

            int len = GetWindowTextLength(hWnd);
            if (len <= 0) return true;

            var sb = new StringBuilder(len + 1);
            GetWindowText(hWnd, sb, sb.Capacity);
            string title = sb.ToString().Replace("|", "-").Trim();
            if (string.IsNullOrEmpty(title)) return true;

            uint pid = 0;
            GetWindowThreadProcessId(hWnd, out pid);
            string procName = "";
            try {
                procName = System.Diagnostics.Process.GetProcessById((int)pid).ProcessName;
            } catch {}

            if (procName.Equals("Rainmeter", StringComparison.OrdinalIgnoreCase) ||
                procName.Equals("TextInputHost", StringComparison.OrdinalIgnoreCase) ||
                procName.Equals("ApplicationFrameHost", StringComparison.OrdinalIgnoreCase) && title == "Settings") {
                if (procName.Equals("Rainmeter", StringComparison.OrdinalIgnoreCase) ||
                    procName.Equals("TextInputHost", StringComparison.OrdinalIgnoreCase)) {
                    return true;
                }
            }

            string label = procName;
            if (string.IsNullOrEmpty(label)) label = title;
            if (label.Length > 10) label = label.Substring(0, 10);

            result.Add(hWnd.ToInt64() + "|" + label + "|" + title);
            if (result.Count >= maxCount) return false;
            return true;
        }, IntPtr.Zero);
        return result;
    }
}
"@

switch ($Action) {
    "List" {
        $wins = [WinSwitchApi]::GetOpenWindows(4)
        foreach ($w in $wins) { Write-Output $w }
    }
    "Focus" {
        if ($Hwnd -ne 0) {
            $ptr = [IntPtr]$Hwnd
            if ([WinSwitchApi]::IsIconic($ptr)) {
                [void][WinSwitchApi]::ShowWindow($ptr, [WinSwitchApi]::SW_RESTORE)
            } else {
                [void][WinSwitchApi]::ShowWindow($ptr, [WinSwitchApi]::SW_SHOW)
            }
            [void][WinSwitchApi]::SetForegroundWindow($ptr)
        }
    }
    "Minimize" {
        if ($Hwnd -ne 0) {
            [void][WinSwitchApi]::ShowWindow([IntPtr]$Hwnd, [WinSwitchApi]::SW_MINIMIZE)
        }
    }
    "Close" {
        if ($Hwnd -ne 0) {
            [void][WinSwitchApi]::PostMessage([IntPtr]$Hwnd, [WinSwitchApi]::WM_CLOSE, [IntPtr]::Zero, [IntPtr]::Zero)
        }
    }
    "ShowDesktop" {
        (New-Object -ComObject Shell.Application).ToggleDesktop()
    }
}
