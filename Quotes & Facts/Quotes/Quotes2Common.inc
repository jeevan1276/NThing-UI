[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1
LeftMouseUpAction=[!Refresh]

[Variables]
UpdateInSeconds=300

[MeasureQuote]
Measure=Script
ScriptFile=#@#Scripts\Quote.lua
UpdateDivider=#UpdateInSeconds#

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,300,140,25 | StrokeWidth 0 | Fill Color #CardBg#

[QuoteMark]
Meter=Image
ImageName=#@#Images\NothingUI\quote-mark.png
ImageTint=#AccentRed#
X=18
Y=18
W=24
H=24
AntiAlias=1

[MeterQuote]
Meter=String
X=18
Y=50
W=264
H=56
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftTop
ClipString=2
AntiAlias=1
Text="..."

[MeterAuthor]
Meter=String
X=18
Y=118
W=264
FontColor=#AccentRed#
FontFace=NType 82 Headline
FontSize=10
StringAlign=LeftCenter
StringCase=Upper
ClipString=1
AntiAlias=1
Text="..."
