[Rainmeter]
Update=60000
AccurateText=1
DynamicWindowSize=1

[Variables]
MoonPhaseName=FULL MOON
MoonIllum=100%
MoonCyclePct=50
Size=76
Radius=(#Size#/2)

[MeasureMoon]
Measure=Script
ScriptFile=#@#Scripts\MoonPhase.lua

[MeasureIllumCalc]
Measure=Calc
Formula=MeasureMoon
MinValue=0
MaxValue=100

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[LabelTitle]
Meter=String
X=87
Y=20
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="LUNAR PHASE"

[MoonBg]
Meter=Shape
Shape=Ellipse 87,78,#Radius# | Fill Color #SubBg# | StrokeWidth 0

[MoonRing]
Meter=Roundline
MeasureName=MeasureIllumCalc
X=49
Y=40
W=#Size#
H=#Size#
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineStart=0
LineLength=#Radius#
Solid=1
AntiAlias=1
LineColor=#TextPrimary#

[MeterIllum]
Meter=String
X=87
Y=134
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=12
StringAlign=CenterCenter
AntiAlias=1
DynamicVariables=1
Text="#MoonIllum#"

[MeterPhaseName]
Meter=String
X=87
Y=154
W=155
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#MoonPhaseName#"
