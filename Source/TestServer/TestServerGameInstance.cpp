// Fill out your copyright notice in the Description page of Project Settings.


#include "TestServerGameInstance.h"
#include <Kismet/GameplayStatics.h>

void UTestServerGameInstance::JoinServer(const FString& IPAddress, int32 Port)
{
    FString ConnectString = FString::Printf(TEXT("%s:%d"), *IPAddress, Port);
    UGameplayStatics::OpenLevel(GetWorld(), FName(*ConnectString), true);
}

void UTestServerGameInstance::HostServer(int32 Port)
{
    FString ListenString = FString::Printf(TEXT("127.0.0.1:%d"), Port);
    UGameplayStatics::OpenLevel(GetWorld(), FName(*ListenString), true, "?listen");
}

void UTestServerGameInstance::Init()
{
    Super::Init();

    FString IP = "127.0.0.1"; // 默认值
    int32 Port = 8888;        // 默认值

    // 解析命令行参数（格式：-ip=192.168.1.1 -port=8888）
    FParse::Value(FCommandLine::Get(), TEXT("ip="), IP);
    FParse::Value(FCommandLine::Get(), TEXT("port="), Port);

    // 连接服务器
    FString ConnectString = FString::Printf(TEXT("%s:%d"), *IP, Port);
    UE_LOG(LogTemp, Warning, TEXT("Attempting to connect to: %s"), *ConnectString);
    UGameplayStatics::OpenLevel(GetWorld(), FName(*ConnectString), true);
}