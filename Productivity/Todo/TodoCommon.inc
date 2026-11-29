[Rainmeter]
Update=5000
AccurateText=1
DynamicWindowSize=1

[MeasureInput]
Measure=Plugin
Plugin=InputText.dll
SolidColor=#CardBgAlt#
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
X=38
Y=50
W=125
H=22
FocusDismiss=1
Command1=[!WriteKeyValue Variables Task1 "$UserInput$" "#@#TodoVariables.inc"][!Refresh]
Command2=[!WriteKeyValue Variables Task2 "$UserInput$" "#@#TodoVariables.inc"][!Refresh]
Command3=[!WriteKeyValue Variables Task3 "$UserInput$" "#@#TodoVariables.inc"][!Refresh]
Command4=[!WriteKeyValue Variables Task4 "$UserInput$" "#@#TodoVariables.inc"][!Refresh]

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#

[LabelTitle]
Meter=String
X=18
Y=22
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
AntiAlias=1
Text="TO-DO"

[Dot1]
Meter=Shape
X=22
Y=54
Shape=Ellipse 0,0,6,6 | StrokeWidth 1.5 | Stroke Color (#Done1#=1?#AccentRed#:#TextMuted#) | Fill Color (#Done1#=1?#AccentRed#:0,0,0,0)
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables Done1 "(1-#Done1#)" "#@#TodoVariables.inc"][!Refresh]

[Text1]
Meter=String
X=36
Y=54
W=125
H=18
FontColor=(#Done1#=1?#TextMuted#:#TextPrimary#)
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
StringStyle=(#Done1#=1?Italic:Normal)
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#Task1#"
LeftMouseUpAction=[!CommandMeasure MeasureInput "ExecuteBatch 1"]

[Dot2]
Meter=Shape
X=22
Y=84
Shape=Ellipse 0,0,6,6 | StrokeWidth 1.5 | Stroke Color (#Done2#=1?#AccentRed#:#TextMuted#) | Fill Color (#Done2#=1?#AccentRed#:0,0,0,0)
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables Done2 "(1-#Done2#)" "#@#TodoVariables.inc"][!Refresh]

[Text2]
Meter=String
X=36
Y=84
W=125
H=18
FontColor=(#Done2#=1?#TextMuted#:#TextPrimary#)
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
StringStyle=(#Done2#=1?Italic:Normal)
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#Task2#"
LeftMouseUpAction=[!CommandMeasure MeasureInput "ExecuteBatch 2"]

[Dot3]
Meter=Shape
X=22
Y=114
Shape=Ellipse 0,0,6,6 | StrokeWidth 1.5 | Stroke Color (#Done3#=1?#AccentRed#:#TextMuted#) | Fill Color (#Done3#=1?#AccentRed#:0,0,0,0)
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables Done3 "(1-#Done3#)" "#@#TodoVariables.inc"][!Refresh]

[Text3]
Meter=String
X=36
Y=114
W=125
H=18
FontColor=(#Done3#=1?#TextMuted#:#TextPrimary#)
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
StringStyle=(#Done3#=1?Italic:Normal)
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#Task3#"
LeftMouseUpAction=[!CommandMeasure MeasureInput "ExecuteBatch 3"]

[Dot4]
Meter=Shape
X=22
Y=144
Shape=Ellipse 0,0,6,6 | StrokeWidth 1.5 | Stroke Color (#Done4#=1?#AccentRed#:#TextMuted#) | Fill Color (#Done4#=1?#AccentRed#:0,0,0,0)
DynamicVariables=1
LeftMouseUpAction=[!WriteKeyValue Variables Done4 "(1-#Done4#)" "#@#TodoVariables.inc"][!Refresh]

[Text4]
Meter=String
X=36
Y=144
W=125
H=18
FontColor=(#Done4#=1?#TextMuted#:#TextPrimary#)
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
StringStyle=(#Done4#=1?Italic:Normal)
ClipString=1
AntiAlias=1
DynamicVariables=1
Text="#Task4#"
LeftMouseUpAction=[!CommandMeasure MeasureInput "ExecuteBatch 4"]
