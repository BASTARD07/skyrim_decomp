// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimVariableCacheInfo, AnimVariableCacheInfo::variableName, AnimVariableCacheInfo::variable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCachedVariablebec3d0, FindVariablebec7e0, AddToCachebec1d0, g_useVariableCache20c5d30, a_variableName, a_out, a_cache, a_graph, a_lock, a_variable: GUESS(low)
// BSTArray_4f3df0: from BSTArray_4f3df0.h; BSSpinLockGuard: from BSSpinLockGuard_199fa0.h; BSFixedString, hkbVariableValue, BShkbAnimationGraph: from BShkbAnimationGraph_bd5830.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_4f3df0.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd3420.h"

// A variable of an animation graph that was looked up before, with the place of its value.
struct AnimVariableCacheInfo
{
    BSFixedString     variableName;  // 00
    hkbVariableValue* variable;      // 08
};
static_assert(sizeof(AnimVariableCacheInfo) == 0x10, "AnimVariableCacheInfo size");

// Whether variables are kept in the cache at all.
extern bool g_useVariableCache20c5d30;  // data at 0x20c5d30

// Looks a variable up in the graph itself.
hkbVariableValue* FindVariablebec7e0(const BSFixedString& a_variableName, BShkbAnimationGraph* a_graph);  // callee at 0xbec7e0
// Stores a variable in the cache and returns its place.
std::uint32_t AddToCachebec1d0(BSTArray_4f3df0<AnimVariableCacheInfo>& a_cache, const BSFixedString& a_variableName, hkbVariableValue* a_variable);  // callee at 0xbec1d0

// Reads a variable of a graph through the cache of variables that were looked up before.
bool GetCachedVariablebec3d0(const BSFixedString& a_variableName, float& a_out, BSTArray_4f3df0<AnimVariableCacheInfo>& a_cache, BShkbAnimationGraph* const& a_graph, BSSpinLock& a_lock);  // compared: 0xbec3d0
