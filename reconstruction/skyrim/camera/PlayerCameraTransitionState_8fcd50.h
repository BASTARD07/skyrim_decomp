// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling, with offsets, slots, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137
// Function559170, g_counterValue3275610: GUESS(low); as in the merged units unmapped/support/FreeFunction_559170.h and bsmain/Main_6595c0.h
// a_value, a_reference, cameraRoot, progress, startRotation, endRotation, startTranslation, endTranslation, ignored, rotation, translation, direction, distance, update: GUESS(low)
// PlayerCameraTransitionState: from skyrim/camera/TESCamera_8f54b0.h; NiPoint3, NiQuaternion: from gamebryo/nimain/NiPoint3_8fcd50.h; NiNode, NiUpdateData: from gamebryo/nimain/NiAVObject_8fcd50.h; labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/camera/TESCamera_8f54b0.h"

// Turns the first rotation round to the nearer of its two spellings, as seen from the second.
void Function559170(NiQuaternion* a_value, const NiQuaternion& a_reference);  // callee at 0x559170

// Counts the milliseconds the game has run.
extern std::uint32_t g_counterValue3275610;  // rva: 0x3275610
