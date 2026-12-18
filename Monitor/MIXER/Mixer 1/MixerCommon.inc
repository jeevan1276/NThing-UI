[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[MeasureVolume]
Measure=Plugin
Plugin=Win7AudioPlugin.dll
UpdateDivider=1

[MeasureVolVal]
Measure=Calc
Formula=MeasureVolume < 0 ? 0 : MeasureVolume
MinValue=0
MaxValue=100

[MeasureVolLabel]
Measure=Calc
Formula=MeasureVolume
Substitute="-1":"MUTE"

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,220,175,25 | StrokeWidth 0 | Fill Color #CardBg#
DynamicVariables=1

[Header]
Meter=String
X=18
Y=24
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="VOLUME MIXER"
DynamicVariables=1

[VolPercent]
Meter=String
MeasureName=MeasureVolLabel
X=18
Y=58
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=26
StringAlign=LeftCenter
AntiAlias=1
Text="%1%"
DynamicVariables=1

[BarTrack]
Meter=Shape
Shape=Rectangle 18,88,184,12,6 | StrokeWidth 0 | Fill Color #SubBg#
DynamicVariables=1

[VolBar]
Meter=Bar
MeasureName=MeasureVolVal
X=18
Y=88
W=184
H=12
BarColor=#AccentRed#
SolidColor=0,0,0,1
BarOrientation=Horizontal
DynamicVariables=1

[BtnMinus]
Meter=Shape
Shape=Rectangle 18,118,52,36,18 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!CommandMeasure MeasureVolume "ChangeVolume -5"][!UpdateMeasure MeasureVolume][!Update]

[BtnMinusText]
Meter=String
X=44
Y=136
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=14
StringAlign=CenterCenter
AntiAlias=1
Text="-"
DynamicVariables=1

[BtnMute]
Meter=Shape
Shape=Rectangle 80,118,60,36,18 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=[!CommandMeasure MeasureVolume "ToggleMute"][!UpdateMeasure MeasureVolume][!Update]
DynamicVariables=1

[BtnMuteText]
Meter=String
X=110
Y=136
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="MUTE"
DynamicVariables=1

[BtnPlus]
Meter=Shape
Shape=Rectangle 150,118,52,36,18 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!CommandMeasure MeasureVolume "ChangeVolume +5"][!UpdateMeasure MeasureVolume][!Update]

[BtnPlusText]
Meter=String
X=176
Y=136
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=14
StringAlign=CenterCenter
AntiAlias=1
Text="+"
DynamicVariables=1

[MixerLink]
Meter=String
X=202
Y=24
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=RightCenter
AntiAlias=1
Text="MIXER"
LeftMouseUpAction=["ms-settings:apps-volume"]
DynamicVariables=1
