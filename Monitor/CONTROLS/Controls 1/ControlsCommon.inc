[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[Variables]
BrightnessPct=75

[MeasureVolume]
Measure=Plugin
Plugin=Win7AudioPlugin.dll

[MeasureBrightnessRead]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -Command "(Get-CimInstance -Namespace root/WMI -ClassName WmiMonitorBrightness).CurrentBrightness"
OutputType=ANSI
UpdateDivider=10
FinishAction=[!SetVariable BrightnessPct "[MeasureBrightnessRead]"][!UpdateMeter MeterBrightBar][!UpdateMeter LabelBrightVal][!Redraw]

[MeasureBrightnessCalc]
Measure=Calc
Formula=Clamp(#BrightnessPct#,0,100)
MinValue=0
MaxValue=100
DynamicVariables=1

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[VolBg]
Meter=Shape
Shape=Rectangle 20,42,58,105,18 | StrokeWidth 0 | Fill Color #SubBg#
MouseScrollUpAction=[!CommandMeasure MeasureVolume "ChangeVolume +5"][!UpdateMeasure MeasureVolume][!Redraw]
MouseScrollDownAction=[!CommandMeasure MeasureVolume "ChangeVolume -5"][!UpdateMeasure MeasureVolume][!Redraw]
LeftMouseUpAction=[!CommandMeasure MeasureVolume "ToggleMute"][!UpdateMeasure MeasureVolume][!Redraw]
ToolTipText=Scroll to adjust volume, click to mute

[MeterVolBar]
Meter=Bar
MeasureName=MeasureVolume
X=20
Y=42
W=58
H=105
BarOrientation=Vertical
BarColor=#AccentRed#
Container=VolBg
AntiAlias=1

[LabelVolVal]
Meter=String
MeasureName=MeasureVolume
X=49
Y=24
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="%1%"

[LabelVol]
Meter=String
X=49
Y=160
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="VOL"

[BrightBg]
Meter=Shape
Shape=Rectangle 97,42,58,105,18 | StrokeWidth 0 | Fill Color #SubBg#
MouseScrollUpAction=[!SetVariable BrightnessPct "(Clamp(#BrightnessPct#+10,0,100))"][!CommandMeasure MeasureSetBright "Run"][!UpdateMeter *][!Redraw]
MouseScrollDownAction=[!SetVariable BrightnessPct "(Clamp(#BrightnessPct#-10,0,100))"][!CommandMeasure MeasureSetBright "Run"][!UpdateMeter *][!Redraw]
ToolTipText=Scroll to adjust screen brightness

[MeasureSetBright]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -Command "(Get-WmiObject -Namespace root/WMI -Class WmiMonitorBrightnessMethods).WmiSetBrightness(1,#BrightnessPct#)"
DynamicVariables=1

[MeterBrightBar]
Meter=Bar
MeasureName=MeasureBrightnessCalc
X=97
Y=42
W=58
H=105
BarOrientation=Vertical
BarColor=#TextPrimary#
Container=BrightBg
AntiAlias=1

[LabelBrightVal]
Meter=String
X=126
Y=24
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#BrightnessPct#%"

[LabelBright]
Meter=String
X=126
Y=160
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="BRT"
