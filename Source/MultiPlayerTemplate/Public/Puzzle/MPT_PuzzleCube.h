// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MPT_Interactable.h"
#include "Components/StaticMeshComponent.h"

#include "Puzzle/Structs/MPT_CubeColorState.h"

#include "MPT_PuzzleCube.generated.h"

UCLASS()
class MULTIPLAYERTEMPLATE_API AMPT_PuzzleCube : public AActor, public IMPT_Interactable
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AMPT_PuzzleCube();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void OnInteract_Implementation(APawn* _InteractingPawn) override;
	virtual bool OnInteract_Validate(APawn* _InteractingPawn) override;

	//void ChangeCubeColor();

	
protected:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera, meta = (AllowPrivateAccess = "true"))
	USceneComponent* m_CubeLocation;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh", meta = (AllowPrivateAccess = "true"))
	UStaticMeshComponent* m_StaticMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PuzzleCube", meta = (AllowPrivateAccess = "true"))
	TArray<FMPT_CubeColorState> m_ColorState;

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
};
