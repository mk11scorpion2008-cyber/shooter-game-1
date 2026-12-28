using UnrealBuildTool;
public class OpenShooterTarget : TargetRules { public OpenShooterTarget(TargetInfo Target):base(Target){ Type=TargetType.Game; DefaultBuildSettings=BuildSettingsVersion.V5; ExtraModuleNames.Add("OpenShooter"); } }
