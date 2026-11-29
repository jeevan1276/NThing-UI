[Rainmeter]
Update=5000
AccurateText=1
DynamicWindowSize=1

[MeasureRAMUsed]
Measure=PhysicalMemory

[MeasureRAMTotal]
Measure=PhysicalMemory
Total=1

[MeasureRAMPct]
Measure=Calc
Formula=(MeasureRAMUsed / MeasureRAMTotal) * 100
MinValue=0
MaxValue=100

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[ChipIcon]
Meter=Image
ImageName=#@#Images\NothingUI\ram-chip.png
ImageTint=#AccentRed#
X=20
Y=20
W=28
H=28
AntiAlias=1

[LabelRAM]
Meter=String
X=155
Y=34
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=RightCenter
AntiAlias=1
Text="MEMORY"

[MeterRAMPct]
Meter=String
MeasureName=MeasureRAMPct
X=20
Y=84
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=36
StringAlign=LeftCenter
AntiAlias=1
Text="%1%"

[MeterRAMBytes]
Meter=String
MeasureName=MeasureRAMUsed
MeasureName2=MeasureRAMTotal
X=20
Y=118
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AutoScale=1
NumOfDecimals=1
AntiAlias=1
Text="%1B / %2B"

[BarBg]
Meter=Shape
Shape=Rectangle 20,140,135,12,6 | StrokeWidth 0 | Fill Color #SubBg#

[MeterRAMBar]
Meter=Bar
MeasureName=MeasureRAMPct
X=20
Y=140
W=135
H=12
BarOrientation=Horizontal
BarColor=#AccentRed#
Container=BarBg
AntiAlias=1
