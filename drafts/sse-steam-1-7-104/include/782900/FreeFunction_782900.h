// Source exposure: mixed (project sources and pinned image listing).
// Code origin: new declarations using the existing ProcessLists view.
// SPDX-License-Identifier: CC0-1.0
// ProcessLists, Crime, TESFaction: from skyrim/ai/ProcessLists_219e570.h and its includes, labelled there
// Function782900, Function7b7550, Function7b7810, ShowNotification991a30, a_lists, a_crime, a_message, a_sound, a_queue: GUESS(low)
// g_fallbackName17e3be0, g_format192d5d8, g_message20af9e0, g_reason20af9f8: GUESS(low)
#pragma once

#include "../../../../reconstruction/skyrim/ai/ProcessLists_219e570.h"

bool Function7b7550(const Crime* a_crime);  // 0x7b7550
bool Function7b7810(const Crime* a_crime);  // 0x7b7810
void ShowNotification991a30(const char* a_message, const char* a_sound, bool a_queue);  // 0x991a30

extern const char g_fallbackName17e3be0[];  // 0x17e3be0
extern const char g_format192d5d8[];        // 0x192d5d8
extern const char* g_message20af9e0;        // 0x20af9e0
extern const char* g_reason20af9f8;         // 0x20af9f8

void Function782900(ProcessLists* a_lists);  // compared: 0x782900
