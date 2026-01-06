# NeoThreads

**NeoThreads** is a dedicated multithreading and concurrency plugin for the **NeoNexusFirst** project. Its primary goal is to maintain a high frame rate by offloading heavy calculations (AI logic, procedural generation, data processing) to worker threads.

## Features

### 1. Job System (Generic Tasks)
The Job System allows you to define complex, stateful tasks in C++ and execute them asynchronously with a single node in Blueprints.

*   **`UNeoThreadJob`**: Abstract base class for units of work.
*   **`UNeoJobRunner`**: Blueprint Async Action node that executes any Job.

### 2. ThreadUtils Library
A lightweight C++ and Blueprint-accessible library for simple "fire-and-forget" tasks using Unreal's `AsyncTask` system.

---

## Usage Guide

### Using the Job System (Recommended)

#### Step 1: Define a Job in C++
Inherit from `UNeoThreadJob` and override the `Execute()` function.

```cpp
UCLASS(BlueprintType)
class UMyCalculationJob : public UNeoThreadJob
{
    GENERATED_BODY()
public:
    // Inputs (Mark as ExposeOnSpawn for easy BP usage)
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(ExposeOnSpawn=true))
    float InputValue;

    // Outputs
    UPROPERTY(BlueprintReadOnly)
    float FinalResult;

    virtual void Execute() override
    {
        // HEAVY CALCULATIONS RUN ON WORKER THREAD HERE
        FinalResult = FMath::Pow(InputValue, 2.0f); 
    }
};
```

#### Step 2: Execute in Blueprints
1.  Use **Construct Object from Class** to create your `UMyCalculationJob`.
2.  Pass the object into the **Run Thread Job** node.
3.  The **On Success** pin will fire on the **Game Thread** once the work is complete.
4.  Read your output variables from the Job object.

### Using Simple Async Tasks
For simple tasks that don't need complex data passing:
*   **C++**: `UThreadUtils::RunHeavyCalculation();`
*   **Blueprint**: Use the `Run Heavy Calculation` node.

---

## Roadmap

*   [ ] **Custom Thread Pools**: Dedicated threads for specific subsystems (e.g., pathfinding, physics).
*   [ ] **Task Graph Integration**: Managing dependencies between background tasks.
*   [ ] **Thread-Safe Containers**: Utilities for safely sharing data between the Game Thread and workers.
