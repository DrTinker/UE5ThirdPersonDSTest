// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "TestServerGameInstance.generated.h"

/**
 * 
 */
UCLASS()
class TESTSERVER_API UTestServerGameInstance : public UGameInstance
{
	GENERATED_BODY()
	
public:
	virtual void Init() override;

	UFUNCTION(BlueprintCallable, Category = "Network")
	void JoinServer(const FString& IPAddress, int32 Port);

	UFUNCTION(BlueprintCallable, Category = "Network")
	void HostServer(int32 Port);
};
