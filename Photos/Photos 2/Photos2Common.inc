[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

[Variables]
@IncludeUserPaths=#@#UserPaths.inc
ImagePath=#UserPhotosPath#
subF=1
fFilter=*.jpg;*.jpeg;*.png;*.bmp;*.gif;*

[Pictures]
Measure=Plugin
Plugin=Plugins\QuotePlugin.dll
UpdateDivider=3
PathName=#ImagePath#
FileFilter=#fFilter#
Subfolders=#subF#
IfMatch=^$
IfMatchAction=[!ShowMeter "EmptyHint"][!HideMeter "PhotoContainer"][!Redraw]
IfNotMatchAction=[!HideMeter "EmptyHint"][!ShowMeter "PhotoContainer"][!Redraw]

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,205,25 | StrokeWidth 0 | Fill Color #CardBg#

[PhotoFallback]
Meter=Shape
Shape=Rectangle 12,12,151,151,18 | StrokeWidth 0 | Fill Color #AccentRed#

[PhotoContainer]
Meter=Shape
Shape=Rectangle 12,12,151,151,18 | StrokeWidth 0 | Fill Color #SubBg#

[EmptyHint]
Meter=String
X=87
Y=87
W=125
H=90
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
ClipString=1
AntiAlias=1
Text="Edit ImagePath to set photos"

[Pic]
Meter=Image
MeasureName=Pictures
PreserveAspectRatio=2
X=12
Y=12
W=151
H=151
Container=PhotoContainer

[CameraIcon]
Meter=Image
ImageName=#@#Images\NothingUI\camera-dot.png
ImageTint=#AccentRed#
X=16
Y=173
W=20
H=20
AntiAlias=1

[LabelCaption]
Meter=String
X=44
Y=183
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="GALLERY"

[RefreshDot]
Meter=Shape
Shape=Ellipse 154,183,5,5 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=[!UpdateMeasure Pictures][!UpdateMeter *][!Redraw]
ToolTipText=Click to next photo
