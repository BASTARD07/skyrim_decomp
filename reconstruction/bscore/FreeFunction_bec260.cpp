// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG), also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbec260 GetCachedVariableInt
// CI hash: 0xbec260 ?GetCachedVariableInt@@YA_NAEBVBSFixedString@@AEAHAEAVVariableCacheArraybec260@@AEBUAnimationGraphPointerbec260@@AEAVBSSpinLock@@@Z
// 0xbec3d0 GetCachedVariableFloat
// CI hash: 0xbec3d0 ?GetCachedVariableFloat@@YA_NAEBVBSFixedString@@AEAMAEAVVariableCacheArraybec260@@AEBUAnimationGraphPointerbec260@@AEAVBSSpinLock@@@Z
// Adapted bodies: none.
#include "FreeFunction_bec260.h"

#include "BSSpinLockGuard_199fa0.h"

// Reads an integer variable of an animation graph. The cache remembers where the graph keeps the value.
// NOTE: original quirk: nothing is read while the cache is enabled but has no room at all.
bool GetCachedVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out, VariableCacheArraybec260& a_cache, const AnimationGraphPointerbec260& a_graph, BSSpinLock& a_lock)
{
    bool isFound = false;
    if (a_graph.pointer) {
        bool isGraphNeeded = !g_isVariableCacheEnabled;
        if (a_cache._capacity > 0 && !isGraphNeeded) {
            BSSpinLockGuard guard(a_lock);
            const char* name = a_variableName.value;
            std::uint32_t found = VariableCacheArraybec260::kNotFound;
            const std::uint32_t size = a_cache._size;
            for (std::uint32_t i = 0; i < size && found == VariableCacheArraybec260::kNotFound; ++i) {
                const AnimVariableCacheInfo* entries = a_cache._data;
                found = name != entries[i].variableName.value ? VariableCacheArraybec260::kNotFound : i;
            }
            AnimVariableCacheInfo* entry = found != VariableCacheArraybec260::kNotFound ? &a_cache._data[found] : nullptr;
            if (!entry && a_cache._size < a_cache._capacity) {
                const std::uint32_t index = a_cache.Add(a_variableName, FindGraphVariable(a_variableName, a_graph.pointer));
                entry = &a_cache._data[index];
            }
            isGraphNeeded = !entry;
            if (entry && entry->variable) {
                a_out = entry->variable->i;
                isFound = true;
                // NOTE: original quirk: the flag is already clear here, because there is an entry.
                isGraphNeeded = false;
            }
        }
        if (isGraphNeeded) {
            isFound = a_graph.pointer->GetGraphVariableInt(a_variableName, a_out);
        }
    }
    return isFound;
}

// Reads a float variable in the same way.
bool GetCachedVariableFloat(const BSFixedString& a_variableName, float& a_out, VariableCacheArraybec260& a_cache, const AnimationGraphPointerbec260& a_graph, BSSpinLock& a_lock)
{
    bool isFound = false;
    if (a_graph.pointer) {
        bool isGraphNeeded = !g_isVariableCacheEnabled;
        if (a_cache._capacity > 0 && !isGraphNeeded) {
            BSSpinLockGuard guard(a_lock);
            const char* name = a_variableName.value;
            std::uint32_t found = VariableCacheArraybec260::kNotFound;
            const std::uint32_t size = a_cache._size;
            for (std::uint32_t i = 0; i < size && found == VariableCacheArraybec260::kNotFound; ++i) {
                const AnimVariableCacheInfo* entries = a_cache._data;
                found = name != entries[i].variableName.value ? VariableCacheArraybec260::kNotFound : i;
            }
            AnimVariableCacheInfo* entry = found != VariableCacheArraybec260::kNotFound ? &a_cache._data[found] : nullptr;
            if (!entry && a_cache._size < a_cache._capacity) {
                const std::uint32_t index = a_cache.Add(a_variableName, FindGraphVariable(a_variableName, a_graph.pointer));
                entry = &a_cache._data[index];
            }
            isGraphNeeded = !entry;
            if (entry && entry->variable) {
                a_out = entry->variable->f;
                isFound = true;
                // NOTE: original quirk: the flag is already clear here, because there is an entry.
                isGraphNeeded = false;
            }
        }
        if (isGraphNeeded) {
            isFound = a_graph.pointer->GetGraphVariableFloat(a_variableName, a_out);
        }
    }
    return isFound;
}
