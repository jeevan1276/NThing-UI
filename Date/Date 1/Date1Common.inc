[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

[MeasureMonth]
Measure=Time
Format=%B

[MeasureDayNum]
Measure=Time
Format=%d

[MeasureWeekday]
Measure=Time
Format=%A

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[HeaderMask]
Meter=Shape
Shape=Rectangle 0,0,175,46,25 | StrokeWidth 0 | Fill Color #AccentRed#

[HeaderSquareBottom]
Meter=Shape
Shape=Rectangle 0,24,175,22 | StrokeWidth 0 | Fill Color #AccentRed#

[MeterMonth]
Meter=String
MeasureName=MeasureMonth
X=87
Y=23
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=11
StringAlign=CenterCenter
StringCase=Upper
AntiAlias=1
Text="%1"

[MeterDayNum]
Meter=String
MeasureName=MeasureDayNum
X=87
Y=100
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=54
StringAlign=CenterCenter
AntiAlias=1
Text="%1"

[MeterWeekday]
Meter=String
MeasureName=MeasureWeekday
X=87
Y=150
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
StringCase=Upper
AntiAlias=1
Text="%1"
