// Source exposure: mixed (community headers, sibling game code, the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling bodies named in the header; names and prototypes as labelled there
// 0x343c90 Script::RunScriptEffectUpdate
// CI hash: 0x343c90 ?RunScriptEffectUpdate@Script@@QEAAXPEAVTESObjectREFR@@PEAVScriptLocals@@M@Z
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Gameplay/TESScript.cpp:693
#include "Script_343c90.h"

void Script::RunScriptEffectUpdate(TESObjectREFR* apTargetRef, ScriptLocals* apEffectLocals, float afSecondsElapsed)
{
    ScriptRunManager::Instance()->Run(this, apTargetRef, apEffectLocals, nullptr, false, false, false, afSecondsElapsed);
}
