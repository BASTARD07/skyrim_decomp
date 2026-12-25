// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_f_f4.cpp:660
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:67388
// Calendar::GetHour, TESPackage::IsInterruptPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Calendar, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this unit needs
// UnLockDoorsatLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there at the same step
// Function1ba6c0, g_dataHandler219ded8, g_calendar21a05d0, a_arg1 to a_arg8: GUESS(low); the names the merged units for these addresses use
// kDoorSearchRadius, kHourStep, leader, leaderActor, sitSleepState, activePackage, editorPackage, process, controller, furniture, targetCount: GUESS(low)
// Actor, PlayerCharacter, ActorProcess, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_69ff80.h; bhkCharacterController: from bshavok/bhkCharacterController_67f7b0.h; TESPackage: from skyrim/ai/TESPackage_69ff80.h; labelled there
#pragma once

#include <cstdint>

#include "bshavok/bhkCharacterController_67f7b0.h"
#include "skyrim/ai/TESPackage_69ff80.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class TESDataHandler;

class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};
extern Calendar* g_calendar21a05d0;  // rva: 0x21a05d0

extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// Out of line at 0x68cb60 too, where a merged unit has it.
inline void Actor::Function68cb60(std::int32_t a_arg1, void* a_arg2)
{
    if (currentProcess) {
        currentProcess->Function6f6470();
        if (currentProcess) {
            currentProcess->Function6f64b0(a_arg1, a_arg2);
        }
    }
}

// guess: visits the references near a point, or near two
void Function1ba6c0(TESDataHandler* a_arg1, TESObjectCELL* a_arg2, const NiPoint3& a_arg3, float a_arg4, const NiPoint3& a_arg5, float a_arg6, bool (*a_arg7)(TESObjectREFR*, void*), void* a_arg8);  // callee at 0x1ba6c0
bool UnLockDoorsatLocation(TESObjectREFR* a_arg1, void* a_arg2);  // callee at 0x6e6530
