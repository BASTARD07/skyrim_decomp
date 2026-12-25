// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:808
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:1060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140002460.cpp:28
// Adapted bodies: SimpleAnimationGraphManagerHolder::ClearLoadingTask from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:1060, which has no name there; BSSafeSleep from src/f4global/f4g_140002460.cpp:28 there (CC0-1.0)
// BSSafeSleep, BSSafeSleep::Sleep, BSSafeSleep::uiCounter, sleeper: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kShortWaits, a_milliseconds: GUESS(low)
// SimpleAnimationGraphManagerHolder: from gamebryo/nianimation/BSAnimationGraphManager_5567d0.h; labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_5567d0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Waits in a loop: gives up the rest of the time slice at first, and sleeps for real once that has gone on for long.
class BSSafeSleep
{
public:
    // Starts with no waits.
    BSSafeSleep() : uiCounter(0) {}

    // Waits once.
    void Sleep()
    {
        constexpr std::uint32_t kShortWaits = 10000;

        if (uiCounter < kShortWaits) {
            ++uiCounter;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }

    std::uint32_t uiCounter;  // 00
};

inline void SimpleAnimationGraphManagerHolder::ClearLoadingTask()
{
    if (loadingTask) {
        if (loadingTask->state != SimpleAnimationGraphManagerLoadingTask::kFinished) {
            loadingTask->Function554b40();
        }
        if (loadingTask->state != SimpleAnimationGraphManagerLoadingTask::kCancelled) {
            BSSafeSleep sleeper;
            while (loadingTask->state != SimpleAnimationGraphManagerLoadingTask::kFinished) {
                sleeper.Sleep();
            }
        }
    }
    loadingTask.Reset();
}
