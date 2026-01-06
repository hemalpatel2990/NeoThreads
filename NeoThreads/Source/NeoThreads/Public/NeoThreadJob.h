#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "NeoThreadJob.generated.h"

/**
 * Base class for a thread-safe unit of work.
 * Subclass this in C++ to define your heavy calculations.
 * 
 * WARNING: The 'Execute' function runs on a generic worker thread.
 * Do NOT access UObjects, Actors, or the World unless they are thread-safe.
 * Do NOT call Blueprint functions or modify UI.
 */
UCLASS(Abstract, BlueprintType)
class NEOTHREADS_API UNeoThreadJob : public UObject
{
	GENERATED_BODY()

public:
	/**
	 * The heavy logic to run on the background thread.
	 * Override this in your child class.
	 */
	virtual void Execute() PURE_VIRTUAL(UNeoThreadJob::Execute, );
};
