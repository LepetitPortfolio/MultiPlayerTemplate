#pragma once

#include "CoreMinimal.h"
#include "UObject/ObjectMacros.h"

/**
*
*/
UENUM(BlueprintType)
enum class EMTP_CubeStateTypes : uint8
{
	None,
	Valid,
	Invalid,
	Unknown,
	Max			UMETA(Hidden)
};