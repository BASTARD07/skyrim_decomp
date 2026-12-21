// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, BSShaderProperty::SetFlags, EShaderPropertyFlag8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderResourceManager, Function15827c0, MemoryManager, GetSingleton, Allocate, g_memoryManager, g_memoryManagerState, EnsureMemoryManager, a_flag: GUESS(low); names invented around the measured layout
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, std::uint32_t a_flags);

    static MemoryManager* GetSingleton();
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
void EnsureMemoryManager(MemoryManager* a_instance, std::uint32_t* a_state);

enum EShaderPropertyFlag8 : std::uint32_t
{
};

class BSShaderProperty
{
public:
    BSShaderProperty();

    static void* operator new(std::size_t a_size);

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);

    virtual ~BSShaderProperty();
    std::uint64_t unk08_q[19];
};
static_assert(sizeof(BSShaderProperty) == 0xA0, "BSShaderProperty size");

inline MemoryManager* MemoryManager::GetSingleton()
{
    if (g_memoryManagerState != 2) {
        EnsureMemoryManager(&g_memoryManager, &g_memoryManagerState);
    }
    return &g_memoryManager;
}

inline void* BSShaderProperty::operator new(std::size_t a_size)
{
    return MemoryManager::GetSingleton()->Allocate(static_cast<std::uint32_t>(a_size), 0, 0);
}

class BSShaderResourceManager
{
public:
    BSShaderProperty* Function15827c0(bool a_flag);
};
