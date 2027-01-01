// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetVel: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// TESObjectREFR, NiAVObject, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D2 is virtual slot 0x70 (RE/T/TESObjectREFR.h)
// NiAVObject::Function404e40: GUESS(low); named as in the merged unit gamebryo/nimain/NiAVObject_404e40.h, which shows it scales the vector to physics units and passes it on; declared with the extra flag this call passes, as the merged unit skyrim_shared/refs/FlameProjectile.h declares the same callee
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, a_velocity, axis, speed, velocity: GUESS(low)
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24); through gamebryo/nimain/NiPoint3_edbd10.h
#pragma once

#include "ConsoleFunctions.h"
#include "GameFunctions_36abf0.h"
#include "../gamebryo/nimain/NiPoint3_edbd10.h"

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_359250.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiAVObject
{
public:
    void Function404e40(const NiPoint3& a_velocity, bool);  // compared callee: 0x404e40
};
