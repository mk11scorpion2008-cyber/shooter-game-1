using UnrealBuildTool;
public class OpenShooterEditorTarget : TargetRules { public OpenShooterEditorTarget(TargetInfo Target):base(Target){ Type=TargetType.Editor; DefaultBuildSettings=BuildSettingsVersion.V5; ExtraModuleNames.Add("OpenShooter"); } }
