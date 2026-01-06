#include "NeoThreads.h"

#define LOCTEXT_NAMESPACE "FNeoThreadsModule"

void FNeoThreadsModule::StartupModule()
{
	// This code will execute after your module is loaded into memory
}

void FNeoThreadsModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FNeoThreadsModule, NeoThreads)