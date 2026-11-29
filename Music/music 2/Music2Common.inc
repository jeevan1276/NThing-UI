[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,320,105,52.5 | StrokeWidth 0 | Fill Color #CardBg#

[CoverContainer]
Meter=Shape
Shape=Ellipse 52,52,38,38 | StrokeWidth 0 | Fill Color #SubBg#

[Cover]
Meter=Image
MeasureName=mCover
PreserveAspectRatio=2
X=14
Y=14
W=76
H=76
Container=CoverContainer
DynamicVariables=1

[TrackTitle]
Meter=String
MeasureName=mTitle
X=104
Y=34
W=120
H=22
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=11
StringAlign=LeftCenter
ClipString=1
AntiAlias=1
Text="%1"

[TrackArtist]
Meter=String
MeasureName=mArtist
X=104
Y=58
W=120
H=18
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
ClipString=1
AntiAlias=1
Text="%1"

[PrevBtn]
Meter=Shape
Shape=Ellipse 238,52,14,14 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!CommandMeasure mState Previous]

[PrevIcon]
Meter=Image
ImageName=#@#playback.png
ImageTint=#TextPrimary#
X=233
Y=47
W=10
H=10
AntiAlias=1

[PlayBtn]
Meter=Shape
Shape=Ellipse 270,52,18,18 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=[!CommandMeasure mState PlayPause]

[PlayIcon]
Meter=String
MeasureName=mState
X=270
Y=53
FontFace=Material Icons Outlined
FontSize=20
FontColor=#TextOnAccent#
StringAlign=CenterCenter
AntiAlias=1
Text="%1"

[NextBtn]
Meter=Shape
Shape=Ellipse 300,52,14,14 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!CommandMeasure mState Next]

[NextIcon]
Meter=Image
ImageName=#@#playnext.png
ImageTint=#TextPrimary#
X=295
Y=47
W=10
H=10
AntiAlias=1
