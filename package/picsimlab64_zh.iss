; PICSimLab Simplified Chinese (Win64) Inno Setup script
; Based on upstream package/picsimlab64.iss (GPL-2.0)

#ifndef SourceDir
  #define SourceDir "..\picsimlab_win64"
#endif
#ifndef OutputDir
  #define OutputDir "..\dist"
#endif
#ifndef MyAppVersion
  #define MyAppVersion "0.9.3_zh_CN"
#endif

#define MyAppName "PICSimLab"
#define MyAppVerName "PICSimLab 0.9.3 简体中文版"
#define MyAppPublisher "lcgamboa@yahoo.com (简体中文版: mrdwy)"
#define MyAppURL "https://github.com/mrdwy/picsimlab"
#define MyAppExeName "picsimlab.exe"

[Setup]
; Keep upstream AppId so upgrading/replacing official PICSimLab works cleanly
AppId={{27A02D7D-EA5E-44B6-B7E1-E68B2E827DC5}
AppName={#MyAppName}
AppVersion={#MyAppVersion}
VersionInfoVersion=0.9.3.4
VersionInfoCompany=mrdwy (based on lcgamboa/picsimlab)
VersionInfoDescription=PICSimLab 0.9.3 简体中文版安装程序
VersionInfoProductName=PICSimLab
VersionInfoProductVersion=0.9.3
VersionInfoCopyright=Copyright (c) 2010-2026 Luis Claudio Gamboa Lopes (GPL-2.0)
AppVerName={#MyAppVerName}
AppPublisher={#MyAppPublisher}
AppPublisherURL={#MyAppURL}
AppSupportURL={#MyAppURL}
AppUpdatesURL={#MyAppURL}
DefaultDirName={autopf}\{#MyAppName}
DisableDirPage=no
DefaultGroupName={#MyAppName}
DisableProgramGroupPage=yes
LicenseFile={#SourceDir}\COPYING
OutputDir={#OutputDir}
OutputBaseFilename=PICSimLab_{#MyAppVersion}_win64_setup
SetupIconFile={#SourceDir}\share\picsimlab.ico
Compression=lzma2/max
SolidCompression=yes
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible
ChangesAssociations=yes
WizardStyle=modern
PrivilegesRequired=admin
ShowLanguageDialog=auto

[Languages]
Name: "chinesesimplified"; MessagesFile: "ChineseSimplified.isl"
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"

[Files]
Source: "{#SourceDir}\picsimlab.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "{#SourceDir}\*"; DestDir: "{app}"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
Name: "{group}\{#MyAppName}"; Filename: "{app}\{#MyAppExeName}"
Name: "{group}\CuteCom"; Filename: "{app}\tools\cutecom\CuteCom.exe"
Name: "{group}\Serial Remote Tank"; Filename: "{app}\srtank.exe"
Name: "{group}\ESP8266 Modem Simulator"; Filename: "{app}\espmsim.exe"
Name: "{autodesktop}\{#MyAppName}"; Filename: "{app}\{#MyAppExeName}"; Tasks: desktopicon
Name: "{autodesktop}\CuteCom"; Filename: "{app}\tools\cutecom\CuteCom.exe"; Tasks: desktopicon

[Run]
Filename: "{app}\{#MyAppExeName}"; Description: "{cm:LaunchProgram,{#StringChange(MyAppName, '&', '&&')}}"; Flags: nowait postinstall skipifsilent

[Registry]
Root: HKCR; Subkey: ".pzw"; ValueData: "PicsimLab  Workspace"; Flags: uninsdeletevalue; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "PicsimLab  Workspace"; ValueData: "PICSimLab Workspace"; Flags: uninsdeletekey; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "PicsimLab  Workspace\DefaultIcon"; ValueData: "{app}\{#MyAppExeName},1"; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "PicsimLab  Workspace\shell\open\command"; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; ValueType: string; ValueName: ""

Root: HKCR; Subkey: ".sterm"; ValueData: "Serial Terminal"; Flags: uninsdeletevalue; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "Serial Terminal"; ValueData: "Serial Terminal"; Flags: uninsdeletekey; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "Serial Terminal\DefaultIcon"; ValueData: "{app}\tools\cutecom\CuteCom.exe,1"; ValueType: string; ValueName: ""
Root: HKCR; Subkey: "Serial Terminal\shell\open\command"; ValueData: """{app}\tools\cutecom\CuteCom.exe"" ""%1"""; ValueType: string; ValueName: ""

[code]
function GetUninstallString(): String;
var
  sUnInstPath: String;
  sUnInstallString: String;
begin
  sUnInstPath := ExpandConstant('Software\Microsoft\Windows\CurrentVersion\Uninstall\{#emit SetupSetting("AppId")}_is1');
  sUnInstallString := '';
  if not RegQueryStringValue(HKLM, sUnInstPath, 'UninstallString', sUnInstallString) then
    RegQueryStringValue(HKCU, sUnInstPath, 'UninstallString', sUnInstallString);
  Result := sUnInstallString;
end;

function IsUpgrade(): Boolean;
begin
  Result := (GetUninstallString() <> '');
end;

function UnInstallOldVersion(): Integer;
var
  sUnInstallString: String;
  iResultCode: Integer;
begin
  Result := 0;
  sUnInstallString := GetUninstallString();
  if sUnInstallString <> '' then begin
    sUnInstallString := RemoveQuotes(sUnInstallString);
    if Exec(sUnInstallString, '/SILENT /NORESTART /SUPPRESSMSGBOXES', '', SW_HIDE, ewWaitUntilTerminated, iResultCode) then
      Result := 3
    else
      Result := 2;
  end else
    Result := 1;
end;

procedure CurStepChanged(CurStep: TSetupStep);
begin
  if (CurStep = ssInstall) then
  begin
    if (IsUpgrade()) then
    begin
      UnInstallOldVersion();
    end;
  end;
end;
