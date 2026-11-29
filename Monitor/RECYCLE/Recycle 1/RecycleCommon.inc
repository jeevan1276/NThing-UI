[Rainmeter]
Update=5000
AccurateText=1
DynamicWindowSize=1

[MeasureRecycleCount]
Measure=RecycleManager
RecycleType=COUNT

[MeasureRecycleSize]
Measure=RecycleManager
RecycleType=SIZE

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#
LeftMouseUpAction=[!CommandMeasure MeasureRecycleCount OpenBin]
ToolTipText=Left click to open Recycle Bin

[LabelTitle]
Meter=String
X=20
Y=24
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
AntiAlias=1
Text="RECYCLE BIN"

[MeterCount]
Meter=String
MeasureName=MeasureRecycleCount
X=20
Y=68
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=32
StringAlign=LeftCenter
AntiAlias=1
Text="%1"

[LabelItems]
Meter=String
X=20
Y=100
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="ITEMS"

[MeterSize]
Meter=String
MeasureName=MeasureRecycleSize
X=20
Y=135
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
AntiAlias=1
AutoScale=1
NumOfDecimals=1
Text="%1B"

[EmptyBtn]
Meter=Shape
Shape=Rectangle 95,120,62,32,16 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=[!CommandMeasure MeasureRecycleCount EmptyBin]
ToolTipText=Click to empty Recycle Bin

[EmptyLabel]
Meter=String
X=126
Y=136
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="EMPTY"
