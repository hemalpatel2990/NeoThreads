using UnrealBuildTool;

public class NeoThreads : ModuleRules
{
	public NeoThreads(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
                "CoreUObject",
                "Engine"
			}
			);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
			}
			);
	}
}