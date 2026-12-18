[Rainmeter]
Update=10000
AccurateText=1
DynamicWindowSize=1

[MeasureCUsed]
Measure=FreeDiskSpace
Drive=C:
InvertMeasure=1
UpdateDivider=6

[MeasureCTotal]
Measure=FreeDiskSpace
Drive=C:
Total=1
UpdateDivider=60

[MeasureDUsed]
Measure=FreeDiskSpace
Drive=D:
InvertMeasure=1
UpdateDivider=6

[MeasureDTotal]
Measure=FreeDiskSpace
Drive=D:
Total=1
UpdateDivider=60

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,300,110,25 | StrokeWidth 0 | Fill Color #CardBg#
DynamicVariables=1

[Header]
Meter=String
X=18
Y=20
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="STORAGE"
DynamicVariables=1

[DriveCLabel]
Meter=String
X=18
Y=44
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
AntiAlias=1
Text="C:"
DynamicVariables=1

[DriveCTrack]
Meter=Shape
Shape=Rectangle 44,39,180,10,5 | StrokeWidth 0 | Fill Color #SubBg#
DynamicVariables=1

[DriveCBar]
Meter=Bar
MeasureName=MeasureCUsed
X=44
Y=39
W=180
H=10
BarColor=#AccentRed#
SolidColor=0,0,0,1
BarOrientation=Horizontal
DynamicVariables=1

[DriveCPercent]
Meter=String
MeasureName=MeasureCUsed
X=282
Y=44
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=RightCenter
AntiAlias=1
Percentual=1
Text="%1%"
DynamicVariables=1

[DriveDLabel]
Meter=String
X=18
Y=78
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=LeftCenter
AntiAlias=1
Text="D:"
DynamicVariables=1

[DriveDTrack]
Meter=Shape
Shape=Rectangle 44,73,180,10,5 | StrokeWidth 0 | Fill Color #SubBg#
DynamicVariables=1

[DriveDBar]
Meter=Bar
MeasureName=MeasureDUsed
X=44
Y=73
W=180
H=10
BarColor=#AccentRed#
SolidColor=0,0,0,1
BarOrientation=Horizontal
DynamicVariables=1

[DriveDPercent]
Meter=String
MeasureName=MeasureDUsed
X=282
Y=78
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=10
StringAlign=RightCenter
AntiAlias=1
Percentual=1
Text="%1%"
DynamicVariables=1
