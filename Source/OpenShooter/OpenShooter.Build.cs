using UnrealBuildTool;
public class OpenShooter : ModuleRules { public OpenShooter(ReadOnlyTargetRules Target):base(Target){ PCHUsage=PCHUsageMode.UseExplicitOrSharedPCHs; PublicDependencyModuleNames.AddRange(new string[]{"Core","CoreUObject","Engine","InputCore"}); } }
