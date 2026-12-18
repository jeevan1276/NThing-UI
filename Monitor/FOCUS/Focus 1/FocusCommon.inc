[Rainmeter]
Update=5000
AccurateText=1
DynamicWindowSize=1

[MeasureToastStatus]
Measure=Registry
RegHKey=HKEY_CURRENT_USER
RegKey=Software\Microsoft\Windows\CurrentVersion\PushNotifications
RegValue=ToastEnabled
Substitute="0":"FOCUS ON","1":"ACTIVE","":"ACTIVE"

[Background]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,175,175,25 | StrokeWidth 0 | Fill Color #CardBg#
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
Text="FOCUS"
DynamicVariables=1

[StatusRing]
Meter=Shape
Shape=Ellipse 87,82,34,34 | StrokeWidth 3 | Stroke Color #AccentRed# | Fill Color #SubBg#
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -Command "$p='HKCU:\Software\Microsoft\Windows\CurrentVersion\PushNotifications'; $v=(Get-ItemProperty -Path $p -Name ToastEnabled -ErrorAction SilentlyContinue).ToastEnabled; $n=if($v -eq 0){1}else{0}; Set-ItemProperty -Path $p -Name ToastEnabled -Value $n"][!UpdateMeasure MeasureToastStatus][!Update]
ToolTipText=Click to toggle Windows notifications (Focus)
DynamicVariables=1

[StatusDot]
Meter=Shape
Shape=Ellipse 87,82,12,12 | StrokeWidth 0 | Fill Color #AccentRed#
LeftMouseUpAction=["powershell.exe" -NoProfile -WindowStyle Hidden -Command "$p='HKCU:\Software\Microsoft\Windows\CurrentVersion\PushNotifications'; $v=(Get-ItemProperty -Path $p -Name ToastEnabled -ErrorAction SilentlyContinue).ToastEnabled; $n=if($v -eq 0){1}else{0}; Set-ItemProperty -Path $p -Name ToastEnabled -Value $n"][!UpdateMeasure MeasureToastStatus][!Update]
DynamicVariables=1

[StatusLabel]
Meter=String
MeasureName=MeasureToastStatus
X=87
Y=134
FontColor=#TextPrimary#
FontFace=NType 82 Headline
FontSize=13
StringAlign=CenterCenter
AntiAlias=1
Text="%1"
DynamicVariables=1

[SettingsLink]
Meter=String
X=87
Y=156
FontColor=#TextMuted#
FontFace=Nothing Font (5x7)
FontSize=8
StringAlign=CenterCenter
AntiAlias=1
Text="DND SETTINGS"
LeftMouseUpAction=["ms-settings:quiethours"]
DynamicVariables=1
