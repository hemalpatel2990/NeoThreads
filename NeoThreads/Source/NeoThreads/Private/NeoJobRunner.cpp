#include "NeoJobRunner.h"
#include "Async/Async.h"

UNeoJobRunner* UNeoJobRunner::RunThreadJob(UNeoThreadJob* JobToRun)
{
	UNeoJobRunner* Node = NewObject<UNeoJobRunner>();
	Node->Job = JobToRun;
	return Node;
}

void UNeoJobRunner::Activate()
{
	if (!Job)
	{
		OnFail.Broadcast();
		SetReadyToDestroy();
		return;
	}

	// Prevent Garbage Collection of the Job while it runs
	Job->AddToRoot();

	// Dispatch to background thread
	AsyncTask(ENamedThreads::AnyBackgroundThreadNormalTask, [this]()
	{
		this->ExecuteOnThread();
	});
}

void UNeoJobRunner::ExecuteOnThread()
{
	if (Job)
	{
		// Run the heavy logic
		Job->Execute();
	}

	// Return to Game Thread to fire pins
	AsyncTask(ENamedThreads::GameThread, [this]()
	{
		if (Job)
		{
			OnSuccess.Broadcast();
			Job->RemoveFromRoot(); // Release GC lock
		}
		else
		{
			OnFail.Broadcast();
		}
		
		SetReadyToDestroy();
	});
}
