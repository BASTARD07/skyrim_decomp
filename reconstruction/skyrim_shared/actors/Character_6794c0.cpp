// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6794c0 Character::Function6794c0
// CI hash: 0x6794c0 ?Function6794c0@Character@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
// AIProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/AIProcess_66fc60.h
#include "Character_6794c0.h"

// guess: hands the target to the process and, when the process then holds a handle, forwards the target with the process value; releases the process hold on failure.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6794c0(TESObjectREFR* a_target)
{
	bool result = false;
	// NOTE: original tests for a missing process here and then uses the process anyway
	if (!currentProcess || currentProcess->processLevel <= 1) {
		RefHandle67f470 handle;
		currentProcess->Function726fe0(this, *Function2f60c0(a_target, &handle));
		if (currentProcess->Function725300(&handle)->value != g_handle219e55c.value && currentProcess->Function725400(this)) {
			result = Function2ff520(a_target, currentProcess->Function7253c0(), this, true, false);
			if (!result) {
				currentProcess->Function71fec0(this);
			}
		}
	}
	return result;
}
