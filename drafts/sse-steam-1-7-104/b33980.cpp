// Near miss: 46.4% | control-flow
// Source exposure: mixed (the pinned image listing, its run-time type information and its error text; CrashLogger PDB names; 2013 map names; CommonLibSSE-NG declarations; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h and hkString.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; IndexOf and the ordered removal follow merged units, as noted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb33980 hkMemoryResourceContainer::SetParent
// CI hash: 0xb33980 ?SetParent@hkMemoryResourceContainer@@UEAA?AW4hkResult@@PEAV1@@Z
// IndexOf, CopyForward, RemoveAt, a_array, a_object, a_index, a_to, a_from, a_numBytes, i, size: GUESS(low)
// kMessageWarning, kCircularParentId, kMessageLine, ancestor, index, buffer, stream: GUESS(low)
// Adapted bodies: IndexOf follows the helper of bshavok/hkMemoryResourceContainer_b338b0.cpp; CopyForward and RemoveAt follow bshavok/hkArrayRemoval.h, whose array type cannot be included next to the one used here.
#include "include/b33980/hkMemoryResourceContainer_b33980.h"

static constexpr std::int32_t kMessageWarning = 1;
static constexpr std::int32_t kCircularParentId = static_cast<std::int32_t>(0xABBA4554);
static constexpr std::int32_t kMessageLine = 408;

// Finds an object among the elements; -1 when it is not there.
template <class T>
static inline std::int32_t IndexOf(const hkArray<CountedPtr<T>>& a_array, const CountedPtr<T>& a_object)
{
    const std::int32_t size = a_array._size;
    for (std::int32_t i = 0; i < size; ++i) {
        if (a_array._data[i]._ptr == a_object._ptr) {
            return i;
        }
    }
    return -1;
}

// Copies whole elements, first to last; the amount is given in bytes.
template <class T>
static inline void CopyForward(T* a_to, const T* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= static_cast<std::int32_t>(sizeof(T))) {
        a_to[i] = a_from[i];
    }
}

// Ends one element and moves the later ones down by one place, so the order stays.
template <class T>
static inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    a_array._data[a_index].~T();
    --a_array._size;
    CopyForward(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
}

// Moves this container from its parent into another one. Fails when the new parent is this container or lies inside it.
hkResult hkMemoryResourceContainer::SetParent(hkMemoryResourceContainer* a_parent)
{
    for (const hkMemoryResourceContainer* ancestor = a_parent; ancestor; ancestor = ancestor->GetParent()) {
        if (ancestor == this) {
            char        buffer[0x200];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << g_text19e67f0 << name << g_text19e6800 << a_parent->name << g_text19e6808;
            g_hkError->Message(kMessageWarning, kCircularParentId, buffer, g_file19e6780, kMessageLine);
            return HK_FAILURE;
        }
    }

    // The old parent may hold the last reference.
    AddReference();
    const std::int32_t index = IndexOf(parent->containers, CountedPtr<hkMemoryResourceContainer>(this));
    RemoveAt(parent->containers, index);
    PushBack(a_parent->containers, CountedPtr<hkMemoryResourceContainer>(this));
    parent = a_parent;
    RemoveReference();
    return HK_SUCCESS;
}
