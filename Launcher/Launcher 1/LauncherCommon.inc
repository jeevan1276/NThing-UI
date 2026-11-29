[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[Tile1]
Meter=Shape
Shape=Rectangle 16,16,66,66,18 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=["#App1Path#"]
ToolTipText=#App1Path#

[Label1]
Meter=String
X=49
Y=49
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="#App1Label#"

[Tile2]
Meter=Shape
Shape=Rectangle 93,16,66,66,18 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=["#App2Path#"]
ToolTipText=#App2Path#

[Label2]
Meter=String
X=126
Y=49
FontColor=#TextOnAccent#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="#App2Label#"

[Tile3]
Meter=Shape
Shape=Rectangle 16,93,66,66,18 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=["#App3Path#"]
ToolTipText=#App3Path#

[Label3]
Meter=String
X=49
Y=126
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="#App3Label#"

[Tile4]
Meter=Shape
Shape=Rectangle 93,93,66,66,18 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=["#App4Path#"]
ToolTipText=#App4Path#

[Label4]
Meter=String
X=126
Y=126
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=CenterCenter
AntiAlias=1
Text="#App4Label#"
