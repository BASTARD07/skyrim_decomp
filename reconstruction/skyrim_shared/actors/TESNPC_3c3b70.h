// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// g_enabled20b06b8, a_head, Function3c3b70::a_arg3, Function3c2ec0::a_arg3, Function3e7d10::a_arg3, a_object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_b_o2.cpp:394
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../refs/BSHandleRefObject_21a4280.h"
#include "../refs/TESObjectREFR_2f60c0.h"

// Keeps the object alive until a later, safe moment.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// guess: a game setting that allows heads to come from ready-made files.
extern bool g_enabled20b06b8;  // data at 0x20b06b8
