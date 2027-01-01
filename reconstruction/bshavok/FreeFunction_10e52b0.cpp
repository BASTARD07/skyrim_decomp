// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e52b0 WorkerEntry_10e52b0
// Adapted bodies: none.
#include "FreeFunction_10e52b0.h"

// What a worker of the pool runs: it sets its thread up, then works on the queue each time it is woken, until it is told to
// stop.
std::uint32_t __stdcall WorkerEntry_10e52b0(void* a_worker)
{
    Worker_10e5130&   worker = *static_cast<Worker_10e5130*>(a_worker);
    PoolData_10e5130& shared = *worker.shared;

    TlsSetValue(g_hkThreadNumberSlot.index, reinterpret_cast<void*>(static_cast<std::intptr_t>(worker.index)));
    _MM_SET_FLUSH_ZERO_MODE(_MM_FLUSH_ZERO_ON);
    SetThreadIdealProcessor(GetCurrentThread(), worker.processor);
    {
        MemoryRouter_10e52b0 memoryRouter;
        GetMemorySystem_abfb50().InitThread(memoryRouter, g_threadName1a97000, MemorySystem_10e52b0::kThreadFlags);
        InitMemoryRouter_ab3a20(&memoryRouter);

        if (shared.timerBufferSize > 0) {
            GetMonitorStream().Resize(shared.timerBufferSize);
        }
        worker.timerStart = GetMonitorStream().start;
        hkMonitorStream_10e52b0& stream = GetMonitorStream();
        worker.timerEnd = stream.current;

        worker.wake.acquire();
        while (!worker.isStopping) {
            if (worker.clearTimers) {
                GetMonitorStream().Reset();
                worker.timerEnd = GetMonitorStream().current;
                worker.clearTimers = false;
            }
            ProcessJobs_bf9330(shared.jobQueue);
            worker.timerEnd = GetMonitorStream().current;
            shared.workerFinished.release(1);
            worker.wake.acquire();
        }

        QuitMemoryRouter_ab3a40();
        GetMemorySystem_abfb50().QuitThread(memoryRouter, MemorySystem_10e52b0::kThreadFlags);
        shared.workerFinished.release(1);
    }
    return 0;
}
