// Source exposure: mixed (the pinned image listing; community declarations; through the included headers also CrashLogger PDB names, sibling-build symbol names, permitted sibling game code and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the layout of the cache entry is a declaration from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbec260 Functionbec260<std::int32_t>
// 0xbec3d0 Functionbec260<float>
// 0xbec540 Functionbec260<bool>
// CI hash: 0xbec260 ??$Functionbec260@H@@YA_NAEBVBSFixedString@@AEAHAEAV?$BSTArray@UAnimVariableCacheInfo@@VBSTArrayHeapAllocator@@@@AEBV?$BSTSmartPointer@VBShkbAnimationGraph@@@@AEAVBSSpinLock@@@Z
// CI hash: 0xbec3d0 ??$Functionbec260@M@@YA_NAEBVBSFixedString@@AEAMAEAV?$BSTArray@UAnimVariableCacheInfo@@VBSTArrayHeapAllocator@@@@AEBV?$BSTSmartPointer@VBShkbAnimationGraph@@@@AEAVBSSpinLock@@@Z
// CI hash: 0xbec540 ??$Functionbec260@_N@@YA_NAEBVBSFixedString@@AEA_NAEAV?$BSTArray@UAnimVariableCacheInfo@@VBSTArrayHeapAllocator@@@@AEBV?$BSTSmartPointer@VBShkbAnimationGraph@@@@AEAVBSSpinLock@@@Z
// ReadVariable, AskGraph, wanted, index, entry, askGraph, guard, result, a_variable: GUESS(low)
// Adapted bodies: none known
#include "FreeFunction_bec260.h"

// Copies a stored word out as an integer. Always succeeds; the result is like that of AskGraph.
inline bool ReadVariable(const hkbVariableValue& a_variable, std::int32_t& a_out)
{
    a_out = a_variable.i;
    return true;
}

// Copies a stored word out as a number. Always succeeds.
inline bool ReadVariable(const hkbVariableValue& a_variable, float& a_out)
{
    a_out = a_variable.f;
    return true;
}

// Gives out whether a stored word is set. Always succeeds.
inline bool ReadVariable(const hkbVariableValue& a_variable, bool& a_out)
{
    a_out = a_variable.i != 0;
    return true;
}

// Asks the graph for an integer variable.
inline bool AskGraph(const BShkbAnimationGraph& a_graph, const BSFixedString& a_name, std::int32_t& a_out)
{
    return a_graph.GetGraphVariableInt(a_name, a_out);
}

// Asks the graph for a number.
inline bool AskGraph(const BShkbAnimationGraph& a_graph, const BSFixedString& a_name, float& a_out)
{
    return a_graph.GetGraphVariableFloat(a_name, a_out);
}

// Asks the graph for a flag.
inline bool AskGraph(const BShkbAnimationGraph& a_graph, const BSFixedString& a_name, bool& a_out)
{
    return a_graph.GetGraphVariableBool(a_name, a_out);
}

// Reads a variable of the graph through the cache, and adds the variable to the cache when there is room. The graph itself is asked
// when the setting turns the cache off, or when a new variable finds the cache full.
// False without a graph, for a variable that is known to be missing, and when the cache is on but has no memory.
template <class T>
bool Functionbec260(const BSFixedString& a_name, T& a_out, VariableCachebec260& a_cache, const BSTSmartPointer<BShkbAnimationGraph>& a_graph, BSSpinLock& a_lock)
{
    bool result = false;
    if (a_graph) {
        bool askGraph = !g_variableCacheSetting20c5d28.data.b;
        if (a_cache.QAllocSize() > 0 && !askGraph) {
            BSSpinLockGuard guard(a_lock);

            // guess: an entry made for the search; the string class of the included headers copies the pointer and counts no reference
            const AnimVariableCacheInfo wanted = { a_name, nullptr };
            const std::uint32_t         index = a_cache.Find(wanted);
            AnimVariableCacheInfo*      entry = index != VariableCachebec260::kNoIndex ? &a_cache[index] : nullptr;
            if (!entry && a_cache.QSize() < a_cache.QAllocSize()) {
                entry = &a_cache[Functionbec1d0(a_cache, a_name, Functionbec7e0(a_name, a_graph.get()))];
            }
            askGraph = !entry;
            if (entry && entry->variable) {
                result = ReadVariable(*entry->variable, a_out);
                askGraph = !result;
            }
        }
        if (askGraph) {
            return AskGraph(*a_graph.get(), a_name, a_out);
        }
    }
    return result;
}

template bool Functionbec260<std::int32_t>(const BSFixedString&, std::int32_t&, VariableCachebec260&, const BSTSmartPointer<BShkbAnimationGraph>&, BSSpinLock&);
template bool Functionbec260<float>(const BSFixedString&, float&, VariableCachebec260&, const BSTSmartPointer<BShkbAnimationGraph>&, BSSpinLock&);
template bool Functionbec260<bool>(const BSFixedString&, bool&, VariableCachebec260&, const BSTSmartPointer<BShkbAnimationGraph>&, BSSpinLock&);
