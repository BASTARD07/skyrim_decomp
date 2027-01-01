// Source exposure: mixed (community headers; through the included headers, the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149a790 BSScript::ErrorLogger::Reset
// CI hash: 0x149a790 ?Reset@ErrorLogger@BSScript@@QEAAXXZ
// Adapted bodies: none
#include "ErrorLogger_149a790.h"

// Forgets the errors that all threads have logged, then lets the derived logger reset itself. The lock is held during both.
void BSScript::ErrorLogger::Reset()
{
    BSSpinLockGuard guard(threadErrorsLock);
    threadErrors.KillTable(threadErrors.NoOpFunctor, true);
    ResetImpl();
}
