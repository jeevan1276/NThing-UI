[Rainmeter]
Update=1000
AccurateText=1
DynamicWindowSize=1

[MeasureFeedRaw]
Measure=WebParser
URL=#FeedURL#
UpdateRate=900
RegExp=(?siU)(.*)
StringIndex=1
FinishAction=[!CommandMeasure MeasureNewsReader "Refresh(1)"]

[MeasureNewsReader]
Measure=Script
ScriptFile=#@#Measures\Reader.lua
MeasureName=MeasureFeedRaw
MaxItems=3
MinItems=3
FinishAction=[!UpdateMeter *][!Redraw]

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,320,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[LabelHeader]
Meter=String
X=20
Y=24
W=220
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#FeedTitle#"

[RefreshBtn]
Meter=String
X=300
Y=24
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=RightCenter
AntiAlias=1
Text="REFRESH"
LeftMouseUpAction=[!CommandMeasure MeasureFeedRaw Update]

[Item1]
Meter=String
X=20
Y=58
W=280
H=30
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
ClipString=2
AntiAlias=1
DynamicVariables=1
Text="• #Item1Title#"
LeftMouseUpAction=["#Item1Link#"]
ToolTipText=#Item1Title#

[Item2]
Meter=String
X=20
Y=98
W=280
H=30
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
ClipString=2
AntiAlias=1
DynamicVariables=1
Text="• #Item2Title#"
LeftMouseUpAction=["#Item2Link#"]
ToolTipText=#Item2Title#

[Item3]
Meter=String
X=20
Y=138
W=280
H=30
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
ClipString=2
AntiAlias=1
DynamicVariables=1
Text="• #Item3Title#"
LeftMouseUpAction=["#Item3Link#"]
ToolTipText=#Item3Title#
