# NeoThreads

**NeoThreads** is a dedicated multithreading and concurrency plugin for the **NeoNexusFirst** project. Its primary goal is to maintain a high frame rate by offloading heavy calculations (AI logic, procedural generation, data processing) to worker threads.

## Features

*   **ThreadUtils Library**: A C++ and Blueprint-accessible library for dispatching tasks.
*   **Simple Async API**: Wrapper around Unreal's `AsyncTask` for "fire-and-forget" operations.

## Roadmap

As the project scales, this plugin will evolve to include:
*   [ ] **Custom Thread Pools**: Dedicated threads for specific subsystems (e.g., pathfinding, physics).
*   [ ] **Task Graph Integration**: Managing dependencies between background tasks.
*   [ ] **Thread-Safe Containers**: Utilities for safely sharing data between the Game Thread and workers.

## Usage

### C++
```cpp
// Fire and forget a heavy calculation
UThreadUtils::RunHeavyCalculation();
```

### Blueprint
Call the node `Run Heavy Calculation` under the **NeoThreads** category.