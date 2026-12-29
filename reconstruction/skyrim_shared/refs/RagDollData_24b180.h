// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling sources and the sibling symbol map).
// Code origin: written from the pinned image listing; the data comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kBonesTag, kRotationTag: GUESS(low)
// RagDollData, RagDollBone: from skyrim_shared/refs/RagDollData_24bdd0.h, labelled there; TESFile: from skyrim_shared/forms/TESFile_262b20.h, labelled there; ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/refs/RagDollData_24bdd0.h"

// The subrecords, their four letters read as a number.
constexpr std::int32_t kBonesTag = 0x44475258;     // XRGD, the bones
constexpr std::int32_t kRotationTag = 0x42475258;  // XRGB, the rotation of the whole body
