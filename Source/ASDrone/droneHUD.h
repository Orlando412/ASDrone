// Fill out your copyright notice in the Description page of Project Settings.
// made by  Orlando A.
// 

#pragma once //prevents this file from being included multiple times during compilation

#include "CoreMinimal.h" //basic unreal 4 types 
#include "GameFramework/HUD.h" //gives access to unreals built-in HUD systems
#include "droneHUD.generated.h" // enables blueprints, serialization, editor integration 

/**
 * 
 */
UCLASS()
class ASDRONE_API AdroneHUD : public AHUD
{
	GENERATED_BODY()
	
};
