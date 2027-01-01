// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlayBink: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// IOManager: STANDIN GUESS(low); only the two member functions the compared code calls are declared
// IOManager::Functionfc7090, IOManager::Functionfc70d0, g_ioManager331f570: GUESS(low); declared as in the merged units bscore/IOManager_fc7090.h, bscore/IOManager_fc70d0.h and skyrim_shared/saveload/BGSSaveLoadManager_627590.h; presumably take and release a lock around the playback
// VideoPlayer, g_videoPlayer, PlayVideo, player, name, flagA, flagB, flagC, flagD, flagE, flagF, flagG, flagH: GUESS(low); declared as in the merged unit skyrim/papyrus/FreeFunction_a252e0.h (the papyrus PlayBink calls the same player the same way)
// binkName, flagFirst, flagSecond, flagThird, flagFourth: GUESS(low)
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstddef>
#include <cstdint>

class VideoPlayer;

class IOManager
{
public:
    void Functionfc7090();  // compared callee: 0xfc7090
    void Functionfc70d0();  // compared callee: 0xfc70d0
};

extern IOManager*   g_ioManager331f570;
extern VideoPlayer* g_videoPlayer;

void PlayVideo(VideoPlayer* player, const char* name, bool flagA, bool flagB, bool flagC, bool flagD, bool flagE,
               bool flagF, bool flagG, bool flagH);  // compared callee: 0x11b3b50
