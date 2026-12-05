#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "OnlineSessionSettings.h"

#include "Puzzle/Enums/MTP_CubeStateTypes.h"

#include "MPT_CubeColorState.generated.h"


USTRUCT(BlueprintType)
struct MULTIPLAYERTEMPLATE_API FMPT_CubeColorState
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CubeColorState")
	EMTP_CubeStateTypes CubeStateTypes;

	//UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CubeColorState")
	

};