[Rainmeter]
Update=1000
BackgroundMode=1
ContextTitle=Hide Windows Taskbar
ContextAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\WinTaskbar.ps1" -Action Hide]
ContextTitle2=Show Windows Taskbar
ContextAction2=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\WinTaskbar.ps1" -Action Show]
ContextTitle3=---
ContextAction3=[]
ContextTitle4=Task Manager
ContextAction4=["taskmgr.exe"]
ContextTitle5=Show Desktop
ContextAction5=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action ShowDesktop]
ContextTitle6=Lock Screen
ContextAction6=["rundll32.exe" user32.dll,LockWorkStation]
ContextTitle7=---
ContextAction7=[]
ContextTitle8=Open Global Color Settings
ContextAction8=[!ActivateConfig "#ROOTCONFIG#\Settings" "Colors.ini"]
ContextTitle9=Open NThing Settings
ContextAction9=[!ActivateConfig "#ROOTCONFIG#\Settings" "HomeSettings.ini"]
ContextTitle10=All Widgets Hub (48)
ContextAction10=[!ActivateConfig "#ROOTCONFIG#\Settings" "AllWidgets.ini"]

[Variables]
WinHwnd1=0
WinHwnd2=0
WinHwnd3=0

[MeasureNetworkIn]
Measure=NetIn
Interface=Best

[MeasureNetworkOut]
Measure=NetOut
Interface=Best

[MeasureHour]
Measure=Time
Format=%I

[MeasureMinute]
Measure=Time
Format=%M

[MeasureTime]
Measure=Time
Format=%H:%M

[MeasureDate]
Measure=Time
Format=%a %d

[MeasureBatteryPercent]
Measure=Plugin
Plugin=PowerPlugin
PowerState=Percent
UpdateDivider=10

[MeasurePowerLine]
Measure=Plugin
Plugin=PowerPlugin
PowerState=ACLINE
Substitute="0":"","1":"+"
UpdateDivider=10

[MeasureWindowList]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action List
OutputType=ANSI
State=Hide
UpdateDivider=2
FinishAction=[!CommandMeasure MeasureWindowLua "Update()"][!UpdateMeterGroup WinSwitch][!Redraw]

[MeasureWindowLua]
Measure=Script
ScriptFile=#@#Scripts\TaskbarWindows.lua
UpdateDivider=-1

;-------------------------------------------------------------

[MeterBackground]
Meter=Image
ImageName=#@#taskbarbg.PNG
X=0
Y=0
W=#SCREENAREAWIDTH#
H=57
ImageTint=#TaskbarBgTint#
DynamicVariables=1
AntiAlias=1

[Meter1a]
Meter=Image
ImageName=#@#1.png
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2-363)
Y=9
W=38
LeftMouseUpAction=["#@#scripts/start.vbs"]
DynamicVariables=1
AntiAlias=1

[Meter1alayer]
Meter=Image
ImageName=#@#2.png
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2-363)
Y=9
W=38
LeftMouseUpAction=["#@#scripts/start.vbs"]
DynamicVariables=1
AntiAlias=1

[MeterSearchIcon]
Meter=Image
ImageName=#@#3.png
ImageTint=#TaskbarSearchTint#
X=(#SCREENAREAWIDTH#/2-296)
Y=10
W=36
AntiAlias=1
DynamicVariables=1

[MeterSearchIcon2]
Meter=Image
ImageName=#@#4.png
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2-296)
Y=10
W=36
AntiAlias=1
DynamicVariables=1

[GoogleSearchText]
Meter=String
FontColor=#TaskbarSearchTint#
DynamicVariables=1
FontFace=NType 82 Headline
FontSize=13
X=55r
Y=20
Text=" Search"
LeftMouseUpAction=[Shell:::{2559a1f8-21d7-11d4-bdaf-00c04f60b9f0}]
AntiAlias=1

[MeterTaskViewIcon]
Meter=Image
ImageName=#@#24.png
ImageTint=#TaskbarPrimaryTint#
X=72
Y=7
W=42
DynamicVariables=1
AntiAlias=1
ToolTipText=Task View
LeftMouseUpAction=["#@#\Application\Task View.exe"][!Update]

[MeterTaskViewIcon2]
Meter=Image
ImageName=#@#25.png
ImageTint=#TaskbarAltTint#
X=72
Y=7
W=42
DynamicVariables=1
AntiAlias=1
ToolTipText=Task View
LeftMouseUpAction=["#@#\Application\Task View.exe"][!Update]

[Power]
Meter=Image
ImageName=#@#22.PNG
ImageTint=#TaskbarPrimaryTint#
X=16
Y=6
W=44
DynamicVariables=1
AntiAlias=1
ToolTipText=Left: Lock PC | Middle: Sleep | Right-click taskbar for more
LeftMouseUpAction=["rundll32.exe" user32.dll,LockWorkStation]
MiddleMouseUpAction=["rundll32.exe" powrprof.dll,SetSuspendState 0,1,0]

[Power2]
Meter=Image
ImageName=#@#23.PNG
ImageTint=#TaskbarAccentTint#
X=16
Y=6
W=44
DynamicVariables=1
AntiAlias=1
ToolTipText=Left: Lock PC | Middle: Sleep | Right-click taskbar for more
LeftMouseUpAction=["rundll32.exe" user32.dll,LockWorkStation]
MiddleMouseUpAction=["rundll32.exe" powrprof.dll,SetSuspendState 0,1,0]

; --- Live Open Windows Switcher (3 Slots) ---
[WinPill1]
Meter=Shape
Group=WinSwitch
Shape=Rectangle 124,14,72,28,14 | StrokeWidth 0 | Fill Color #TaskbarSubBg#
Hidden=1
DynamicVariables=1
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd1#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd1#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd1#]

[WinText1]
Meter=String
Group=WinSwitch
X=160
Y=28
W=64
ClipString=1
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Hidden=1
DynamicVariables=1
Text=""
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd1#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd1#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd1#]

[WinPill2]
Meter=Shape
Group=WinSwitch
Shape=Rectangle 202,14,72,28,14 | StrokeWidth 0 | Fill Color #TaskbarSubBg#
Hidden=1
DynamicVariables=1
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd2#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd2#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd2#]

[WinText2]
Meter=String
Group=WinSwitch
X=238
Y=28
W=64
ClipString=1
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Hidden=1
DynamicVariables=1
Text=""
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd2#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd2#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd2#]

[WinPill3]
Meter=Shape
Group=WinSwitch
Shape=Rectangle 280,14,72,28,14 | StrokeWidth 0 | Fill Color #TaskbarSubBg#
Hidden=1
DynamicVariables=1
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd3#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd3#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd3#]

[WinText3]
Meter=String
Group=WinSwitch
X=316
Y=28
W=64
ClipString=1
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Hidden=1
DynamicVariables=1
Text=""
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Focus -Hwnd #WinHwnd3#]
RightMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Minimize -Hwnd #WinHwnd3#]
MiddleMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action Close -Hwnd #WinHwnd3#]

[Explorer]
Meter=Image
ImageName=#@#5.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2-135)
Y=8
W=38
LeftMouseUpAction=Explorer.exe
DynamicVariables=1
AntiAlias=1

[Explorer2]
Meter=Image
ImageName=#@#6.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2-135)
Y=8
W=38
LeftMouseUpAction=Explorer.exe
DynamicVariables=1
AntiAlias=1

[music]
Meter=Image
ImageName=#@#7.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2-71)
Y=8
W=42
LeftMouseUpAction=["#TaskbarMusicApp#"]
DynamicVariables=1
AntiAlias=1

[music2]
Meter=Image
ImageName=#@#8.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2-71)
Y=8
W=42
LeftMouseUpAction=["#TaskbarMusicApp#"]
DynamicVariables=1
AntiAlias=1

[zen]
Meter=Image
ImageName=#@#11.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2-6)
Y=7
W=42
LeftMouseupAction=["#TaskbarBrowserApp#"]
DynamicVariables=1
AntiAlias=1

[zen2]
Meter=Image
ImageName=#@#12.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2-6)
Y=7
W=42
LeftMouseupAction=["#TaskbarBrowserApp#"]
DynamicVariables=1
AntiAlias=1

[telegram]
Meter=Image
ImageName=#@#13.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2+56)
Y=3
W=50
LeftMouseupAction=["#TaskbarTelegramApp#"]
DynamicVariables=1
AntiAlias=1

[telegram2]
Meter=Image
ImageName=#@#14.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2+56)
Y=3
W=50
LeftMouseupAction=["#TaskbarTelegramApp#"]
DynamicVariables=1
AntiAlias=1

[settings]
Meter=Image
ImageName=#@#9.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2+125)
Y=5
W=44
LeftMouseupAction=["ms-settings:"][!Update]
DynamicVariables=1
AntiAlias=1

[settings2]
Meter=Image
ImageName=#@#10.PNG
ImageTint=#TaskbarAltTint#
X=(#SCREENAREAWIDTH#/2+125)
Y=5
W=44
LeftMouseupAction=["ms-settings:"][!Update]
DynamicVariables=1
AntiAlias=1

[Youtube]
Meter=Image
ImageName=#@#19.PNG
ImageTint=#TaskbarAltTint#
X=(#SCREENAREAWIDTH#/2+191)
Y=6
W=42
LeftMouseupAction=["https://youtube.com"][!Update]
DynamicVariables=1
AntiAlias=1

[Youtube2]
Meter=Image
ImageName=#@#18.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2+191)
Y=6
W=42
LeftMouseupAction=["https://youtube.com"][!Update]
DynamicVariables=1
AntiAlias=1

[ai]
Meter=Image
ImageName=#@#15.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#/2+258)
Y=6
W=40
LeftMouseupAction=["#TaskbarAIApp#"][!Update]
DynamicVariables=1
AntiAlias=1

[ai2]
Meter=Image
ImageName=#@#17.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#/2+258)
Y=6
W=40
LeftMouseupAction=["#TaskbarAIApp#"][!Update]
DynamicVariables=1
AntiAlias=1

[ai3]
Meter=Image
ImageName=#@#16.PNG
ImageTint=#TaskbarAi3Tint#
X=(#SCREENAREAWIDTH#/2+258)
Y=6
W=40
LeftMouseupAction=["#TaskbarAIApp#"][!Update]
DynamicVariables=1
AntiAlias=1

[ControlCenter]
Meter=Image
ImageName=#@#20.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#-310)
Y=9
W=38
DynamicVariables=1
AntiAlias=1
ToolTipText=Quick Settings / Action Center
LeftMouseUpAction=["ms-actioncenter:"]

[ControlCenter2]
Meter=Image
ImageName=#@#21.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#-310)
Y=9
W=38
DynamicVariables=1
AntiAlias=1
ToolTipText=Quick Settings / Action Center
LeftMouseUpAction=["ms-actioncenter:"]

[WifiBtn]
Meter=String
X=(#SCREENAREAWIDTH#-250)
Y=28
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="NET"
ToolTipText=Wi-Fi & Network (Middle: Bluetooth)
LeftMouseUpAction=["ms-availablenetworks:"]
MiddleMouseUpAction=["ms-settings:bluetooth"]

[Volume]
Meter=Image
ImageName=#@#Spekar.png
ImageTint=#TaskbarPrimaryTint#
DynamicVariables=1
AntiAlias=1
X=(#SCREENAREAWIDTH#-212)
Y=19
H=17
ToolTipText=Left: Mute | Scroll: Volume | Middle: Volume Mixer
LeftMouseUpAction=[!CommandMeasure MeasureWin7Audio "ToggleMute"][!UpdateMeasure MeasureWin7Audio][!Update]
MiddleMouseUpAction=["ms-settings:apps-volume"]
MouseScrollUpAction=[!CommandMeasure MeasureWin7Audio "ChangeVolume +5"][!UpdateMeasure MeasureWin7Audio][!Update]
MouseScrollDownAction=[!CommandMeasure MeasureWin7Audio "ChangeVolume -5"][!UpdateMeasure MeasureWin7Audio][!Update]

[MeterVolText]
Meter=String
MeasureName=VolPercent
X=(#SCREENAREAWIDTH#-182)
Y=28
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1
Text="%1#Postfixer#"

[MeasureWin7Audio]
Measure=Plugin
Plugin=Win7AudioPlugin.dll

[VolPercent]
Measure=Calc
Formula=MeasureWin7Audio
UpdateRate=1
Substitute="-1":"MUTE"
IfEqualValue=-1
IfEqualAction=!SetVariable Postfixer ""
IfAboveValue=-1
IfAboveAction=!SetVariable Postfixer "%"

[Batt]
Meter=Image
ImageName=#@#26.PNG
ImageTint=#TaskbarPrimaryTint#
X=(#SCREENAREAWIDTH#-140)
Y=9
W=36
LeftMouseUpAction=["ms-settings:batterysaver"]
ToolTipText=Battery & Power Settings
DynamicVariables=1
AntiAlias=1

[Batt2]
Meter=Image
ImageName=#@#27.PNG
ImageTint=#TaskbarAccentTint#
X=(#SCREENAREAWIDTH#-140)
Y=9
W=36
LeftMouseUpAction=["ms-settings:batterysaver"]
ToolTipText=Battery & Power Settings
DynamicVariables=1
AntiAlias=1

[MeterBattText]
Meter=String
MeasureName=MeasurePowerLine
MeasureName2=MeasureBatteryPercent
X=(#SCREENAREAWIDTH#-100)
Y=28
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=LeftCenter
AntiAlias=1
DynamicVariables=1
Text="%1%2%"

[MeterTime]
MeasureName=MeasureTime
Meter=STRING
X=(#SCREENAREAWIDTH#-44)
Y=20
FontSize=12
FontColor=#TaskbarTimeColor#
FontWeight=600
FontFace=Flight
AntiAlias=1
StringAlign=CENTERCENTER
DynamicVariables=1
ToolTipText=Click for Calendar
LeftMouseUpAction=[!ToggleConfig "#ROOTCONFIG#\Calendar events\Calendar" "Calendar 1.ini"]

[MeterDate]
MeasureName=MeasureDate
Meter=STRING
X=(#SCREENAREAWIDTH#-44)
Y=39
FontSize=8
FontColor=#TaskbarPrimaryTint#
FontFace=Nothing Font (5x7)
StringCase=Upper
AntiAlias=1
StringAlign=CENTERCENTER
DynamicVariables=1
LeftMouseUpAction=[!ToggleConfig "#ROOTCONFIG#\Calendar events\Calendar" "Calendar 1.ini"]

[ShowDesktopStrip]
Meter=Shape
Shape=Rectangle (#SCREENAREAWIDTH#-12),0,12,57 | StrokeWidth 0 | Fill Color 0,0,0,1
DynamicVariables=1
ToolTipText=Show Desktop
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File "#@#Scripts\TaskbarWindows.ps1" -Action ShowDesktop]
