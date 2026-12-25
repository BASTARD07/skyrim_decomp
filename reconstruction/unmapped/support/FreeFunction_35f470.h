// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/ActorProcess.h, unmapped/leaves/StaticDataReaders.h, bsscript/GameFunctions_355770.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there, declarations of bsscript/Actor_6abc00.h and bsscript/ConsoleFunctions_3663b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Cmd_SetActorRefraction_Execute_35f470, enable, alpha, log: GUESS(low); names chosen here
// paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, result, opcodeOffset, capped, actor, chameleon, floored, high, low: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// refraction: GUESS(low); the body is adapted from the file named in the .cpp
// kMaxRefraction, kChameleonValue: GUESS(low)
// g_player3230778, g_31dfb70, g_flag_tls_0x600, g_text183e8a0: GUESS(low); the first two are named as bsscript/Actor_6abc00.h and bsscript/ConsoleFunctions_3663b0.h name them
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, ParseParameters, TESObjectREFR, Actor, PlayerCharacter, ActorValueOwner, GetReferenceName, actorValueOwner, currentProcess: from bsscript/GameFunctions_355770.h, labelled there
// ActorProcess, Function727110: from skyrim/ai/ActorProcess.h, labelled there
// StaticDataReaders, ReadStatic1535c0, ReadStatic1535d0: from unmapped/leaves/StaticDataReaders.h, labelled there
// ConsoleLog, Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bsscript/GameFunctions_355770.h"
#include "../../skyrim/ai/ActorProcess.h"
#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../leaves/StaticDataReaders.h"


// Partial view of ActorValueOwner: its table up to the last slot that is called.
extern __declspec(thread) bool g_flag_tls_0x600;  // one for each thread
extern ConsoleLog* g_31dfb70;  // address 0x31dfb70
extern PlayerCharacter* g_player3230778;  // address 0x3230778

extern const char g_text183e8a0[];  // address 0x183e8a0

// Reads a refraction value limited to 0 through 10, applies it to the actor (the player when no reference is given), prints it when the console flag is set, and returns false only when the parameters cannot be read.
bool Cmd_SetActorRefraction_Execute_35f470(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj,
                                           TESObjectREFR* containingObj, Script* scriptObj, ScriptLocals* locals, float& result,
                                           std::uint32_t& opcodeOffset);
