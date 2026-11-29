[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[MeasureTime]
Measure=Time

[MeasureHour]
Measure=Calc
Formula=(MeasureTime % 43200) / 43200

[MeasureMinute]
Measure=Calc
Formula=(MeasureTime % 3600) / 3600

[MeasureSecond]
Measure=Calc
Formula=(MeasureTime % 60) / 60

[MeasureDigital]
Measure=Time
Format=%H:%M

[Background]
Meter=Shape
X=0
Y=0
Shape=Ellipse 87,87,87,87 | StrokeWidth 0 | Fill Color #CardBg#

[DialDots]
Meter=Image
ImageName=#@#Images\NothingUI\clock5-dial.png
ImageTint=#TextPrimary#
X=0
Y=0
W=175
H=175
AntiAlias=1

[DigitalSub]
Meter=String
MeasureName=MeasureDigital
X=87
Y=125
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="%1"

[HourHand]
Meter=Rotator
MeasureName=MeasureHour
X=0
Y=0
W=175
H=175
OffsetX=87.5
OffsetY=87.5
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineLength=42
LineStart=0
LineWidth=4
LineColor=#TextPrimary#
AntiAlias=1

[MinuteHand]
Meter=Rotator
MeasureName=MeasureMinute
X=0
Y=0
W=175
H=175
OffsetX=87.5
OffsetY=87.5
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineLength=60
LineStart=0
LineWidth=2.5
LineColor=#TextPrimary#
AntiAlias=1

[SecondHand]
Meter=Rotator
MeasureName=MeasureSecond
X=0
Y=0
W=175
H=175
OffsetX=87.5
OffsetY=87.5
StartAngle=(Rad(270))
RotationAngle=(Rad(360))
LineLength=66
LineStart=-14
LineWidth=1.5
LineColor=#AccentRed#
AntiAlias=1

[CenterDot]
Meter=Shape
Shape=Ellipse 87.5,87.5,5,5 | StrokeWidth 0 | Fill Color #AccentRed#
