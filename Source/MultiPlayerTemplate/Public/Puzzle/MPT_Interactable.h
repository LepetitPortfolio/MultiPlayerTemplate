#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "MPT_Interactable.generated.h"

/**
 * 
 */
UINTERFACE(MinimalAPI)
class UMPT_Interactable : public UInterface
{
	GENERATED_BODY()
	
};

class MULTIPLAYERTEMPLATE_API IMPT_Interactable
{
	GENERATED_BODY()

public:

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
	void OnInteract(APawn* _InteractingPawn);
	virtual void OnInteract_Implementation(APawn* _InteractingPawn) = 0;
	virtual bool OnInteract_Validate(APawn* _InteractingPawn) = 0;
};
