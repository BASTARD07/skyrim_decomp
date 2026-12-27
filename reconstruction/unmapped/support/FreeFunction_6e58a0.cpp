// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x6e58a0 Function6e58a0
#include "FreeFunction_6e58a0.h"

// Lets the script machine queue its jobs on their job list, then submits the list, finishes it and clears it.
void Function6e58a0(void*)
{
    g_scriptSystem21a36e0->Function9d8520(0.5f);
    ScriptMachinePtr_6e58a0 machine;
    machine = g_scriptSystem21a36e0->machine;
    JobList* const list = GetJobListByIndex(kScriptJobList);
    {
        JobScope scope(list);
        machine.machine->QueueJobs(list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
