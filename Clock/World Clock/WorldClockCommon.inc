[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[MeasureTime1]
Measure=Time
Format=%H:%M

[MeasureTime2]
Measure=Time
Format=%H:%M
TimeZone=#City2TimeZone#
IgnoreDST=1

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,185,95,47.5 | StrokeWidth 0 | Fill Color #CardBg#

[LabelCity1]
Meter=String
X=48
Y=28
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="#City1Label#"

[MeterTime1]
Meter=String
MeasureName=MeasureTime1
X=48
Y=56
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=20
StringAlign=CenterCenter
AntiAlias=1
Text="%1"

[Divider]
Meter=Shape
X=92
Y=25
Shape=Rectangle 0,0,1,45 | StrokeWidth 0 | Fill Color #SubBg#

[LabelCity2]
Meter=String
X=137
Y=28
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="#City2Label#"

[MeterTime2]
Meter=String
MeasureName=MeasureTime2
X=137
Y=56
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=20
StringAlign=CenterCenter
AntiAlias=1
Text="%1"
