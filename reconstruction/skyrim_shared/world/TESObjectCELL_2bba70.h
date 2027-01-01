// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; project form and cell units).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESWorldSpace, TESForm, TESForm::GetFormDetailedString, TESForm::GetFormEditorID, TESForm::formFlags, TESForm::formID, EXTERIOR_DATA, EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::IsInteriorCell, exterior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormatString: GUESS(low); the formatting helper at 0x118990, named as in the merged TESForm unit
// g_interiorFormat1824600, g_persistentPrefix1824610, g_emptyText1b58020, g_exteriorFormat1824628, g_noWorldFormat1824660, kPersistentFlag, GetPersistentBit, GetCellX, GetCellY, grid, text, textSize: GUESS(low)
// TESForm::GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm_154440.h, labelled there
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

// The game's formatted print into a sized text.
std::int32_t FormatString(char* text, std::size_t textSize, const char* format, ...);

extern const char g_interiorFormat1824600[];
extern const char g_persistentPrefix1824610[];
extern const char g_emptyText1b58020[1];
extern const char g_exteriorFormat1824628[];
extern const char g_noWorldFormat1824660[];

class TESWorldSpace : public TESForm
{
};
