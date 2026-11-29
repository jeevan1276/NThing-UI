[Rainmeter]
Update=60000
AccurateText=1
DynamicWindowSize=1

[Variables]
DaysLeft=0
CountdownSub=DAYS LEFT
CountdownTitle=NEW YEAR

[MeasureCountdown]
Measure=Script
ScriptFile=#@#Scripts\Countdown.lua

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[LabelEvent]
Meter=String
X=87
Y=30
W=145
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#CountdownTitle#"

[MeterDays]
Meter=String
X=87
Y=84
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=44
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#DaysLeft#"

[LabelSub]
Meter=String
X=87
Y=132
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#CountdownSub#"

[LabelTarget]
Meter=String
X=87
Y=154
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#TargetDate#"
LeftMouseUpAction=["#@#CountdownVariables.inc"]
ToolTipText=Click to edit target date
