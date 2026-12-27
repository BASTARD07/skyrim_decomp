// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AIProcess, AIProcess::SetProcessLevelMiddleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcessHeap, Initialize, Allocate, g_AIProcessHeap, g_AIProcessHeapState, AIProcessAllocation, operator new, AIProcessLow, flags, AIProcessMiddle, AIProcessHigh, AIProcessAuxiliary, storage, low, middle, unknown18, auxiliary, unknown58, level: GUESS(low)
#pragma once

#include <cstddef>

struct AIProcessHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
};

extern AIProcessHeap g_AIProcessHeap;
extern unsigned g_AIProcessHeapState;

struct AIProcessAllocation
{
    static void* operator new(std::size_t size)
    {
        if (g_AIProcessHeapState != 2) {
            g_AIProcessHeap.Initialize(&g_AIProcessHeapState);
        }
        return g_AIProcessHeap.Allocate(size, 0, false);
    }
};

struct AIProcessLow : AIProcessAllocation
{
    AIProcessLow()
    {
        flags = 0;
    }

    unsigned flags;
};

struct AIProcessMiddle : AIProcessAllocation
{
    AIProcessMiddle();
    unsigned char storage[0x338];
};

struct AIProcessHigh : AIProcessAllocation
{
    AIProcessHigh();  // callee at 0x71b5f0
    ~AIProcessHigh();
    unsigned char storage[0x478];
};

struct AIProcessAuxiliary : AIProcessAllocation
{
    AIProcessAuxiliary();
    unsigned char storage[0x60];
};

class AIProcess
{
public:
    void SetProcessLevelMiddleHigh();  // compared: 0x6f04f0
    void SetProcessLevelHigh();        // compared: 0x6f0370

private:
    AIProcessLow* low;
    AIProcessMiddle* middle;
    AIProcessHigh* high;
    unsigned char unknown18[0x38];
    AIProcessAuxiliary* auxiliary;
    unsigned char unknown58[0xDF];
    unsigned char level;
};
