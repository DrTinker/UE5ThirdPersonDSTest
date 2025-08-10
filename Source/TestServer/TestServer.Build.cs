// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class TestServer : ModuleRules
{
	public TestServer(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { 
			"Core", 
			"CoreUObject",
            "Networking",  // 关键：网络支持
			"Sockets",     // 关键：Socket通信
			"Engine",
			"InputCore", 
			"EnhancedInput" });
	}
}
