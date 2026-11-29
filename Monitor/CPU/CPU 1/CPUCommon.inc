[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[Variables]
Size=60
Radius=(#Size#/2)

[MeasureCPU]
Measure=CPU

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,185,95,47.5 | StrokeWidth 0 | Fill Color #CardBg#

[RingBg]
Meter=Shape
Shape=Ellipse 45,47,#Radius# | Fill Color #SubBg# | StrokeWidth 0

[MeterCPUPie]
Meter=Roundline
MeasureName=MeasureCPU
X=15
Y=17
W=#Size#
H=#Size#
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineStart=0
LineLength=#Radius#
Solid=1
AntiAlias=1
LineColor=#AccentRed#

[MeterCPUText]
Meter=String
MeasureName=MeasureCPU
X=127
Y=35
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=15
StringAlign=CenterCenter
AntiAlias=1
Text="%1%"

[LabelCPU]
Meter=String
X=127
Y=65
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=12
StringAlign=CenterCenter
AntiAlias=1
Text="CPU"
