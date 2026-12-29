// Source exposure: mixed (the pinned image listing; community declarations; through the included headers also CrashLogger PDB names, sibling-build symbol names, permitted sibling game code and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the layout of the cache entry is a declaration from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimVariableCacheInfo, variableName, variable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VariableCachebec260, operator==, a_left, a_right, Functionbec260, a_name, a_out, a_cache, a_graph, a_lock, T: GUESS(low)
// g_variableCacheSetting20c5d28: GUESS(low); a setting with a flag, as its table and the first letter of its name show
// Functionbec7e0: GUESS(low); the merged Objbec7e0::Functionbec7e0 gives it a 32-bit result and an integer for the graph, but the callers here keep a whole pointer
// Functionbec1d0, a_variable: GUESS(low); presumably adds an entry to the cache and returns its index
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_4adbf0.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd5830.h"

// One remembered variable: its name and where the graph keeps its value, or null when the graph has no such variable.
struct AnimVariableCacheInfo
{
    BSFixedString     variableName;  // 00
    hkbVariableValue* variable;      // 08
};
static_assert(offsetof(AnimVariableCacheInfo, variable) == 0x08, "AnimVariableCacheInfo::variable offset");
static_assert(sizeof(AnimVariableCacheInfo) == 0x10, "AnimVariableCacheInfo size");

// Two entries are the same when they are for the same variable; equal pooled strings share one text, so the pointers are compared.
inline bool operator==(const AnimVariableCacheInfo& a_left, const AnimVariableCacheInfo& a_right)
{
    return a_right.variableName._data == a_left.variableName._data;
}

// The remembered variables; presumably in the order in which they were first asked for.
using VariableCachebec260 = BSTArray<AnimVariableCacheInfo, BSTArrayHeapAllocator>;

extern SettingT<INISettingCollection> g_variableCacheSetting20c5d28;  // data at 0x20c5d28

hkbVariableValue* Functionbec7e0(const BSFixedString& a_name, const BShkbAnimationGraph* a_graph);  // callee at 0xbec7e0
std::uint32_t Functionbec1d0(VariableCachebec260& a_cache, const BSFixedString& a_name, hkbVariableValue* a_variable);  // callee at 0xbec1d0

// Compared: 0xbec260 for integers, 0xbec3d0 for numbers and 0xbec540 for flags. The bodies are in the .cpp file.
template <class T>
bool Functionbec260(const BSFixedString& a_name, T& a_out, VariableCachebec260& a_cache, const BSTSmartPointer<BShkbAnimationGraph>& a_graph, BSSpinLock& a_lock);
