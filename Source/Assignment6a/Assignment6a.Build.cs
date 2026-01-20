// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Assignment6a : ModuleRules
{
	public Assignment6a(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
