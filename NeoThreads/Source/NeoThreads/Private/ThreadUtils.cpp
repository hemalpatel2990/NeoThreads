#include "ThreadUtils.h"
#include "Async/Async.h"
#include "Logging/LogMacros.h"

DECLARE_LOG_CATEGORY_EXTERN(LogNeoThreads, Log, All);
DEFINE_LOG_CATEGORY(LogNeoThreads);

void UThreadUtils::RunHeavyCalculation()
{
    // Run on a background thread pool
    AsyncTask(ENamedThreads::AnyBackgroundThreadNormalTask, []()
    {
        UE_LOG(LogNeoThreads, Log, TEXT("Starting heavy calculation on worker thread..."));
        
        // Simulate work
        FPlatformProcess::Sleep(2.0f);
        
        UE_LOG(LogNeoThreads, Log, TEXT("Finished heavy calculation."));
    });
}