param(
    [ValidateSet("Hide", "Show", "Toggle", "Status")]
    [string]$Action = "Toggle"
)

Add-Type @"
using System;
using System.Runtime.InteropServices;

public static class WinTaskbarApi {
    [DllImport("user32.dll", SetLastError = true, CharSet = CharSet.Auto)]
    public static extern IntPtr FindWindow(string lpClassName, string lpWindowName);

    [DllImport("user32.dll", SetLastError = true, CharSet = CharSet.Auto)]
    public static extern IntPtr FindWindowEx(IntPtr hwndParent, IntPtr hwndChildAfter, string lpszClass, string lpszWindow);

    [DllImport("user32.dll")]
    public static extern bool ShowWindow(IntPtr hWnd, int nCmdShow);

    [DllImport("user32.dll")]
    public static extern bool IsWindowVisible(IntPtr hWnd);

    public const int SW_HIDE = 0;
    public const int SW_SHOW = 5;
}
"@

function Set-TaskbarVisibility([bool]$Show) {
    $cmd = if ($Show) { [WinTaskbarApi]::SW_SHOW } else { [WinTaskbarApi]::SW_HIDE }

    $primary = [WinTaskbarApi]::FindWindow("Shell_TrayWnd", $null)
    if ($primary -ne [IntPtr]::Zero) {
        [void][WinTaskbarApi]::ShowWindow($primary, $cmd)
    }

    # Handle secondary monitor taskbars
    $sec = [IntPtr]::Zero
    while ($true) {
        $sec = [WinTaskbarApi]::FindWindowEx([IntPtr]::Zero, $sec, "Shell_SecondaryTrayWnd", $null)
        if ($sec -eq [IntPtr]::Zero) { break }
        [void][WinTaskbarApi]::ShowWindow($sec, $cmd)
    }
}

$primaryHwnd = [WinTaskbarApi]::FindWindow("Shell_TrayWnd", $null)
$isVisible = if ($primaryHwnd -ne [IntPtr]::Zero) { [WinTaskbarApi]::IsWindowVisible($primaryHwnd) } else { $false }

switch ($Action) {
    "Hide"   { Set-TaskbarVisibility $false }
    "Show"   { Set-TaskbarVisibility $true }
    "Toggle" { Set-TaskbarVisibility (-not $isVisible) }
    "Status" { if ($isVisible) { Write-Output "VISIBLE" } else { Write-Output "HIDDEN" } }
}
