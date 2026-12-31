// Source exposure: mixed (community declarations, CrashLogger names, Fallout 4 and Fallout 3 through the included headers, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and project declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SCRIPT_PARAMETER, paramName: CRASHLOGGER_PDB(59818@2026.10.24)
// Script, ScriptLocals, TESObjectREFR, Script::ParseParameters: from bsscript/Script_351170.h, labelled there
// BSString, Assign, Set: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// ReadButtonLabels, a_params, a_data, a_subject, a_container, a_script, a_locals, a_result, a_offset, a_labels: GUESS(low)
// g_className_183dd78, g_okText20abc78, count, i, text, parameter, kTextSize: GUESS(low)
#pragma once

#include "bscore/BSString_5bdd80.h"
#include "bsscript/Script_351170.h"
#include "generated/crashlogger_pdb/types/SCRIPT_PARAMETER.h"

extern const char  g_className_183dd78[];  // data at 0x183dd78
extern const char* g_okText20abc78;        // data at 0x20abc78

bool ReadButtonLabels(const SCRIPT_PARAMETER* a_params, const char* a_data, TESObjectREFR* a_subject, TESObjectREFR* a_container,
    Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_offset, BSString* a_labels);  // compared: 0x34c920
