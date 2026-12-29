// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; sibling game-code names through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSOpenCloseForm, TESForm, FormType, TESObjectACTI, TESObjectCONT, TESObjectDOOR: from unmapped/support/TESForm_1b72e0.h, labelled there
// kActivator, kTalkingActivator, kContainer, kDoor, kFlora, kFurniture: GUESS(low); the names and numbers follow the form types of CommonLibSSE-NG, which the included header does not list
// GetOpenCloseForm1d93c0, HasOpenCloseForm, a_form, a_formType, type, result: GUESS(low); CrashLogger lists the function under TESBoundAnimObject without a name of its own
#pragma once

#include <cstdint>

#include "unmapped/support/TESForm_1b72e0.h"

// The form types that this function tells apart.
constexpr std::uint32_t kActivator = 0x18;
constexpr std::uint32_t kTalkingActivator = 0x19;
constexpr std::uint32_t kContainer = 0x1C;
constexpr std::uint32_t kDoor = 0x1D;
constexpr std::uint32_t kFlora = 0x27;
constexpr std::uint32_t kFurniture = 0x28;

BGSOpenCloseForm* GetOpenCloseForm1d93c0(TESForm* a_form);  // compared: 0x1d93c0
