#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "NeoThreadJob.h"
#include "NeoJobRunner.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FNeoJobDelegate);

/**
 * Async Action to run a generic NeoThreadJob on a background thread.
 */
UCLASS()
class NEOTHREADS_API UNeoJobRunner : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintAssignable)
	FNeoJobDelegate OnSuccess;

	UPROPERTY(BlueprintAssignable)
	FNeoJobDelegate OnFail;

	/**
	 * Runs the provided Job object on a background thread.
	 * @param JobToRun - The instantiated job object containing the data and logic.
	 */
	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true"), Category = "NeoThreads")
	static UNeoJobRunner* RunThreadJob(UNeoThreadJob* JobToRun);

	virtual void Activate() override;

private:
	UPROPERTY()
	UNeoThreadJob* Job;

	void ExecuteOnThread();
};
