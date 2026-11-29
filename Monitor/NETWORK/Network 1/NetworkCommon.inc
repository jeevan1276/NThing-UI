[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[MeasureNetIn]
Measure=NetIn
Interface=Best

[MeasureNetOut]
Measure=NetOut
Interface=Best

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,185,95,47.5 | StrokeWidth 0 | Fill Color #CardBg#

[LabelTitle]
Meter=String
X=92
Y=18
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="NETWORK"

[LabelDown]
Meter=String
X=50
Y=43
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Text="DOWN"

[MeterDown]
Meter=String
MeasureName=MeasureNetIn
X=50
Y=65
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=11
StringAlign=CenterCenter
AntiAlias=1
AutoScale=1
NumOfDecimals=1
Text="%1B/s"

[Divider]
Meter=Shape
X=92
Y=36
Shape=Rectangle 0,0,1,40 | StrokeWidth 0 | Fill Color #SubBg#

[LabelUp]
Meter=String
X=135
Y=43
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Text="UP"

[MeterUp]
Meter=String
MeasureName=MeasureNetOut
X=135
Y=65
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=11
StringAlign=CenterCenter
AntiAlias=1
AutoScale=1
NumOfDecimals=1
Text="%1B/s"
