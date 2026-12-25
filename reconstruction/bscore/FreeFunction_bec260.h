// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG), also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetCachedVariableInt, GetCachedVariableFloat, VariableCacheArraybec260, AnimationGraphPointerbec260, Add, FindGraphVariable, kNotFound, g_isVariableCacheEnabled, pointer, unk0C, unk14, a_cache, a_graph, a_lock, a_value, name, size, entries, index, found, entry, lookup, VariableLookupbec260, isFound, isGraphNeeded, SetFound: GUESS(low) STANDIN
// AnimVariableCacheInfo, variableName, variable, _data, _capacity, _size, GetGraphVariableInt, GetGraphVariableFloat: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the cache is the array at the start of BSAnimationGraphVariableCache
// BShkbAnimationGraphbec260: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; BShkbAnimationGraph with the two methods used here, which the merged BShkbAnimationGraph_bd5830.h does not declare
// hkbVariableValuebec260, a_variableName, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "BSFixedString.h"
#include "BSSpinLock.h"

union hkbVariableValuebec260
{
    std::int32_t i;
    float        f;
};
static_assert(sizeof(hkbVariableValuebec260) == 0x4, "hkbVariableValuebec260 size");

class BShkbAnimationGraphbec260
{
public:
    bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // callee at 0xbd34e0, declared only
    bool GetGraphVariableFloat(const BSFixedString& a_variableName, float& a_out) const;       // callee at 0xbd3420, declared only
};

// The name of a variable and the place in the graph that holds its value.
struct AnimVariableCacheInfo
{
    BSFixedString     variableName;  // 00
    hkbVariableValuebec260* variable;      // 08
};
static_assert(sizeof(AnimVariableCacheInfo) == 0x10, "AnimVariableCacheInfo size");

// An engine array (BSTArray) of cached variables. Entries are added only while there is room.
class VariableCacheArraybec260
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t Add(const BSFixedString& a_variableName, hkbVariableValuebec260* a_value);  // callee at 0xbec1d0, declared only

    AnimVariableCacheInfo* _data;      // 00
    std::uint32_t          _capacity;  // 08
    std::uint32_t          unk0C;      // 0C
    std::uint32_t          _size;      // 10
    std::uint32_t          unk14;      // 14
};
static_assert(sizeof(VariableCacheArraybec260) == 0x18, "VariableCacheArraybec260 size");

// A counted pointer to an animation graph.
struct AnimationGraphPointerbec260
{
    const BShkbAnimationGraphbec260* pointer;  // 00
};

hkbVariableValuebec260* FindGraphVariable(const BSFixedString& a_variableName, const BShkbAnimationGraphbec260* a_graph);  // callee at 0xbec7e0, declared only

// How far the search for a value has come: in the cache first, then in the graph.
struct VariableLookupbec260
{
    // The value was read, so nothing else has to be asked.
    void SetFound()
    {
        isFound = true;
        isGraphNeeded = false;
    }

    bool isFound;
    bool isGraphNeeded;
};

extern bool g_isVariableCacheEnabled;  // data at 0x20c5d30

bool GetCachedVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out, VariableCacheArraybec260& a_cache, const AnimationGraphPointerbec260& a_graph, BSSpinLock& a_lock);
bool GetCachedVariableFloat(const BSFixedString& a_variableName, float& a_out, VariableCacheArraybec260& a_cache, const AnimationGraphPointerbec260& a_graph, BSSpinLock& a_lock);
