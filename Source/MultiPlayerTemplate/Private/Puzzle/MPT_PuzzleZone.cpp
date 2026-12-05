// Fill out your copyright notice in the Description page of Project Settings.


#include "Puzzle/MPT_PuzzleZone.h"
#include "Components/SceneComponent.h"
#include "Components/BoxComponent.h"

// Sets default values
AMPT_PuzzleZone::AMPT_PuzzleZone()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	bReplicates = true;

	m_AreaLocation = CreateDefaultSubobject<USceneComponent>(TEXT("AreaLocation"));
	m_AreaLocation->SetupAttachment(RootComponent);

	m_BoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
	m_BoxComponent->SetupAttachment(m_AreaLocation);
	m_BoxComponent->SetRelativeLocation(FVector(0.0, 0.0f, 30.0f));
	m_BoxComponent->OnComponentBeginOverlap.AddDynamic(this, &AMPT_PuzzleZone::OnOverlapBegin);
	m_BoxComponent->OnComponentEndOverlap.AddDynamic(this, &AMPT_PuzzleZone::OnOverlapEnd);

}

// Called when the game starts or when spawned
void AMPT_PuzzleZone::BeginPlay()
{
	Super::BeginPlay();

}

// Called every frame
void AMPT_PuzzleZone::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AMPT_PuzzleZone::OnOverlapBegin(UPrimitiveComponent* _OverlappedComp, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex, bool _FromSweep, const FHitResult& _SweepResult)
{
	if (!IsNetMode(NM_Client))
	{
		AMPT_PuzzleCube* puzzleCube = Cast<AMPT_PuzzleCube>(_OtherActor);
		if ((puzzleCube) && (!m_CubesInZone.Contains(puzzleCube)))
		{
			m_CubesInZone.Add(puzzleCube);
		}
	}
}

void AMPT_PuzzleZone::OnOverlapEnd(UPrimitiveComponent* _OverlappedComp, AActor* _OtherActor, UPrimitiveComponent* _OtherComp, int32 _OtherBodyIndex)
{
	if (!IsNetMode(NM_Client))
	{
		AMPT_PuzzleCube* puzzleCube = Cast<AMPT_PuzzleCube>(_OtherActor);
		if ((puzzleCube) && (m_CubesInZone.Contains(puzzleCube)))
		{
			m_CubesInZone.Remove(puzzleCube);
		}
	}
}
