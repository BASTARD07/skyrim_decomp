// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DisablePlayerControls: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the script-data pointer follows CommonLibSSE-NG
// movement, fighting, camSwitch, looking, sneaking, menu, activate, journalTabs, povType, flags: GUESS(low); the switches read in the order of the papyrus DisablePlayerControls arguments
// UserEvents, UEFlag, ControlMap, ControlMap::ToggleControls, PlayerControls, PlayerControls::Function7ae150, PlayerControls::povLocks, MenuControls, MenuControls::Function95f780, g_controlMap31a5690, g_playerControls31a5698, g_global31dfd78, g_byte3258ec4, operator|, operator|=: from skyrim/papyrus/Game_a23ee0.h (the merged papyrus DisablePlayerControls), labelled there
#pragma once

#include "GameFunctions_36abf0.h"

#include <cstdint>

#include "../skyrim/papyrus/Game_a23ee0.h"
