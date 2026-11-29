[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

ContextTitle=Location: [@LocationName]
ContextAction=["https://weather.com/weather/today"]
ContextTitle2=Edit Weather Variables
ContextAction2=["#@#WeatherComJSONVariables.inc"]
ContextTitle3=Fahrenheit
ContextAction3=[!WriteKeyValue Variables Units e "#@#WeatherComJSONVariables.inc"][!Refresh]
ContextTitle4=Celsius
ContextAction4=[!WriteKeyValue Variables Units m "#@#WeatherComJSONVariables.inc"][!Refresh]

[Variables]
ImagePath=#@#Images\Nothing

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,240,95,47.5 | StrokeWidth 0 | Fill Color #CardBg#

[MeterIcon]
Meter=Image
MeasureName=@CurrentIcon
ImagePath=#ImagePath#
ImageTint=#TextPrimary#
X=20
Y=17
W=60
H=60
DynamicVariables=1
AntiAlias=1

[MeterTemp]
Meter=String
MeasureName=@CurrentTemperature
X=92
Y=42
FontColor=#AccentRed#
FontFace=NType 82 Headline
FontSize=28
StringAlign=LeftCenter
AntiAlias=1
Text="%1°"

[MeterCondition]
Meter=String
MeasureName=@CurrentConditions
X=154
Y=36
W=72
H=18
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
ClipString=1
AntiAlias=1
Text="%1"

[MeterLocation]
Meter=String
MeasureName=@LocationName
X=154
Y=58
W=72
H=16
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=LeftCenter
ClipString=1
AntiAlias=1
Text="%1"
