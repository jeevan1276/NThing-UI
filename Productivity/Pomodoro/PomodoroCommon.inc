[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[Variables]
PomoTime=25:00
PomoMode=FOCUS
PomoState=START
PomoPercent=0

[MeasurePomodoro]
Measure=Script
ScriptFile=#@#Scripts\Pomodoro.lua
FocusMinutes=25
BreakMinutes=5

[MeasurePomoBar]
Measure=Calc
Formula=#PomoPercent#
MinValue=0
MaxValue=100
DynamicVariables=1

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[LabelMode]
Meter=String
X=87
Y=24
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#PomoMode#"

[MeterTime]
Meter=String
X=87
Y=68
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=32
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#PomoTime#"

[ProgressBg]
Meter=Shape
Shape=Rectangle 22,102,131,6,3 | StrokeWidth 0 | Fill Color #SubBg#

[ProgressBar]
Meter=Bar
MeasureName=MeasurePomoBar
X=22
Y=102
W=131
H=6
BarOrientation=Horizontal
BarColor=#AccentRed#
AntiAlias=1

[BtnToggle]
Meter=Shape
Shape=Rectangle 20,122,82,34,17 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=[!CommandMeasure MeasurePomodoro "Toggle()"]

[BtnToggleText]
Meter=String
X=61
Y=139
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#PomoState#"

[BtnReset]
Meter=Shape
Shape=Rectangle 110,122,45,34,17 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!CommandMeasure MeasurePomodoro "Reset()"]

[BtnResetText]
Meter=String
X=132
Y=139
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="RST"
