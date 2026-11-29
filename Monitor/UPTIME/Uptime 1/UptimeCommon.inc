[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

[Variables]
SessionGoalHours=8
Size=60
Radius=(#Size#/2)

[MeasureUptime]
Measure=Uptime
Format="%4!i!d %3!02i!h %2!02i!m"

[MeasureUptimeSeconds]
Measure=Uptime
Substitute=""

[MeasureSessionPct]
Measure=Calc
Formula=Min((MeasureUptimeSeconds / (#SessionGoalHours# * 3600)) * 100, 100)
MinValue=0
MaxValue=100

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,185,95,47.5 | StrokeWidth 0 | Fill Color #CardBg#

[RingBg]
Meter=Shape
Shape=Ellipse 45,47,#Radius# | Fill Color #SubBg# | StrokeWidth 0

[MeterSessionRing]
Meter=Roundline
MeasureName=MeasureSessionPct
X=15
Y=17
W=#Size#
H=#Size#
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineStart=22
LineLength=#Radius#
Solid=1
AntiAlias=1
LineColor=#AccentRed#

[LabelGoal]
Meter=String
X=45
Y=47
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="#SessionGoalHours#H"

[LabelTitle]
Meter=String
X=128
Y=34
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="UPTIME"

[MeterUptimeText]
Meter=String
MeasureName=MeasureUptime
X=128
Y=58
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="%1"
