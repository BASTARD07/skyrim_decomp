// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x54ca40 BGSGamebryoSequenceGeneratorHolderSingleton::Func3_1404EA470
// Adapted bodies: none
#include "BGSGamebryoSequenceGeneratorHolderSingleton_54ca40.h"

// Updates the sequence generator time clamped to zero and writes normalized progress to outProgress.
bool BGSGamebryoSequenceGeneratorHolderSingleton::Func3_1404EA470(
    SeqEntry54ca40* entry,
    float* outProgress)
{
    SeqGen54ca40* const gen = entry->generator;
    if (gen != nullptr) {
        const float computed = entry->CalcTime();
        gen->time = computed;
        if (!(computed >= 0.0f)) {
            gen->time = 0.0f;
        }
        gen->Update(entry->speed, true);
        *outProgress = (gen->endTime - gen->startTime) / gen->duration;
        return true;
    }
    return false;
}
