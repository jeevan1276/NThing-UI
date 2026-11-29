[Rainmeter]
Update=5000
AccurateText=1
DynamicWindowSize=1

[MeasurePercent]
Measure=Plugin
Plugin=PowerPlugin
PowerState=Percent

[MeasureCharging]
Measure=Plugin
Plugin=PowerPlugin
PowerState=ACLINE

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,185,95,25 | StrokeWidth 0 | Fill Color #CardBg#

[BoltIcon]
Meter=Image
ImageName=#@#Images\NothingUI\bolt-nothing.png
ImageTint=([MeasureCharging]=1?#AccentRed#:#TextMuted#)
X=20
Y=20
W=24
H=24
DynamicVariables=1
AntiAlias=1

[LabelTitle]
Meter=String
X=52
Y=32
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="BATTERY"

[MeterPercent]
Meter=String
MeasureName=MeasurePercent
X=165
Y=32
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=18
StringAlign=RightCenter
AntiAlias=1
Text="%1%"

[Seg1]
Meter=Shape
Shape=Rectangle 20,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=12?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg2]
Meter=Shape
Shape=Rectangle 39,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=25?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg3]
Meter=Shape
Shape=Rectangle 58,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=37?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg4]
Meter=Shape
Shape=Rectangle 77,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=50?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg5]
Meter=Shape
Shape=Rectangle 96,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=62?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg6]
Meter=Shape
Shape=Rectangle 115,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=75?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg7]
Meter=Shape
Shape=Rectangle 134,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=87?#AccentRed#:#SubBg#)
DynamicVariables=1

[Seg8]
Meter=Shape
Shape=Rectangle 153,58,14,18,4 | StrokeWidth 0 | Fill Color ([MeasurePercent]>=95?#AccentRed#:#SubBg#)
DynamicVariables=1
