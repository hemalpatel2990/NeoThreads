#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ThreadUtils.generated.h"

/**
 * Utility library to handle basic multithreading operations.
 */
UCLASS()
class NEOTHREADS_API UThreadUtils : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
public:
    /**
     * Simple example of firing a task on a background thread.
     */
    UFUNCTION(BlueprintCallable, Category = "NeoThreads")
    static void RunHeavyCalculation();
};