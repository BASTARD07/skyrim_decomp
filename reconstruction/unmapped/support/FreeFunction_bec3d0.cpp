// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbec3d0 GetCachedVariablebec3d0
// CI hash: 0xbec3d0 ?GetCachedVariablebec3d0@@YA_NAEBVBSFixedString@@AEAMAEAV?$BSTArray_4f3df0@UAnimVariableCacheInfo@@@@AEBQEAVBShkbAnimationGraph@@AEAVBSSpinLock@@@Z
// Adapted bodies: none
// names: count, name, entries, found, index, entry, guard, result, askGraph, FindInCache: GUESS(low)
#include "FreeFunction_bec3d0.h"

namespace
{
// Returns the place of a variable in the cache, or -1.
inline std::uint32_t FindInCache(const BSTArray_4f3df0<AnimVariableCacheInfo>& a_cache, const BSFixedString& a_variableName)
{
    const char* const name = a_variableName._data;
    std::uint32_t found = 0xFFFFFFFF;
    const std::uint32_t count = a_cache.size;
    for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFF; ++i) {
        const AnimVariableCacheInfo* const entries = a_cache.data;
        found = name != entries[i].variableName._data ? 0xFFFFFFFF : i;
    }
    return found;
}
}  // namespace

bool GetCachedVariablebec3d0(const BSFixedString& a_variableName, float& a_out, BSTArray_4f3df0<AnimVariableCacheInfo>& a_cache, BShkbAnimationGraph* const& a_graph, BSSpinLock& a_lock)
{
    bool result = false;
    if (a_graph) {
        bool askGraph = !g_useVariableCache20c5d30;
        if (a_cache.capacity > 0 && !askGraph) {
            BSSpinLockGuard guard(a_lock);
            const std::uint32_t found = FindInCache(a_cache, a_variableName);
            AnimVariableCacheInfo* entry = found != 0xFFFFFFFF ? &a_cache.data[found] : nullptr;
            if (!entry && a_cache.size < a_cache.capacity) {
                const std::uint32_t index = AddToCachebec1d0(a_cache, a_variableName, FindVariablebec7e0(a_variableName, a_graph));
                entry = &a_cache.data[index];
            }
            askGraph = !entry;
            if (entry && entry->variable) {
                a_out = entry->variable->f;
                result = true;
                askGraph = false;
            }
        }
        if (askGraph) {
            return a_graph->GetGraphVariableFloat(a_variableName, a_out);
        }
    }
    return result;
}
