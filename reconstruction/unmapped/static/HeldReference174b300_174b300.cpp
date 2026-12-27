// Source exposure: mixed (the pinned image listing; bscore/BSPointerHandleManagerInterface.h and gamebryo/nimain/NiPointer.h, labelled there).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
// 0x174b300 g_reference31e0208 (teardown)
// CI hash: 0x174b300 ??__Fg_reference31e0208@@YAXXZ
// 0x174c4b0 g_reference31e0778 (teardown)
// CI hash: 0x174c4b0 ??__Fg_reference31e0778@@YAXXZ
// 0x17961e0 g_player3230778 (teardown)
// CI hash: 0x17961e0 ??__Fg_player3230778@@YAXXZ
// 0x17a49b0 g_reference3255c68 (teardown)
// CI hash: 0x17a49b0 ??__Fg_reference3255c68@@YAXXZ
// 0x179c9a0 g_reference3244c88 (teardown)
// CI hash: 0x179c9a0 ??__Fg_reference3244c88@@YAXXZ
#include "HeldReference174b300_174b300.h"

// Counted references released when the process ends.
HeldReference174b300 g_reference31e0208;  // 0x31e0208
HeldReference174b300 g_reference31e0778;  // 0x31e0778
// NOTE: merged headers such as bsmain/Main_656c50.h declare this data as the pointer to the player character.
HeldReference174b300 g_player3230778;     // 0x3230778
HeldReference174b300 g_reference3255c68;  // 0x3255c68
// NOTE: unmapped/static/ResolvedReference_a6360.h declares this data with a type of its own.
NiPointer<TESObjectREFR> g_reference3244c88;  // 0x3244c88
