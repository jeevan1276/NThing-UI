[Rainmeter]
Update=60000
AccurateText=1
DynamicWindowSize=1

[MeasureHost]
Measure=Plugin
Plugin=SysInfo
SysInfoType=HOST_NAME
UpdateDivider=60

[MeasureOS]
Measure=Plugin
Plugin=SysInfo
SysInfoType=OS_VERSION
UpdateDivider=60

[MeasureIP]
Measure=Plugin
Plugin=SysInfo
SysInfoType=IP_ADDRESS
SysInfoData=Best
UpdateDivider=5

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,220,175,25 | StrokeWidth 0 | Fill Color #CardBg#
DynamicVariables=1

[HeaderDot]
Meter=Shape
Shape=Ellipse 22,24,4,4 | StrokeWidth 0 | Fill Color #AccentRed#
DynamicVariables=1

[HeaderTitle]
Meter=String
X=34
Y=24
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="SYS INFO"
DynamicVariables=1

[HostLabel]
Meter=String
X=18
Y=54
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=LeftCenter
AntiAlias=1
Text="HOST"
DynamicVariables=1

[HostValue]
Meter=String
MeasureName=MeasureHost
X=18
Y=72
W=184
ClipString=1
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=12
StringAlign=LeftCenter
AntiAlias=1
Text="%1"
DynamicVariables=1

[OSLabel]
Meter=String
X=18
Y=98
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=LeftCenter
AntiAlias=1
Text="OS"
DynamicVariables=1

[OSValue]
Meter=String
MeasureName=MeasureOS
X=18
Y=116
W=184
ClipString=1
FontColor=#TextPrimary#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=LeftCenter
AntiAlias=1
Text="%1"
DynamicVariables=1

[IPPill]
Meter=Shape
Shape=Rectangle 16,134,188,26,13 | StrokeWidth 0 | Fill Color #SubBg#
LeftMouseUpAction=[!SetClip "[MeasureIP]"]
ToolTipText=Click to copy IP address
DynamicVariables=1

[IPValue]
Meter=String
MeasureName=MeasureIP
X=110
Y=147
FontColor=#AccentRed#
FontFace=Nothing Font (5x7)
FontSize=9
StringAlign=CenterCenter
AntiAlias=1
Text="IP: %1"
LeftMouseUpAction=[!SetClip "[MeasureIP]"]
DynamicVariables=1
