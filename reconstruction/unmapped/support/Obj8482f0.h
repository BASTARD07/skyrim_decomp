// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x83c550 (unmapped/support/Obj83c550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8482f0, Item8482f0, Owner8482f0, Function8482f0: GUESS(low) STANDIN; original owner is unknown
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low); the allocator object and its once-init guard
#pragma once
#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;

extern std::int32_t  g_memoryManagerGuard;

void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

class Owner8482f0;

// An object allocated from the engine heap and built for an owner. A failed construction
// frees through the global sized delete.
class Item8482f0
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }


    explicit Item8482f0(Owner8482f0* a_owner);

    std::uint8_t unk00[0x28];  // 00
};

static_assert(sizeof(Item8482f0) == 0x28, "Item8482f0 size");

class Obj8482f0
{
public:
    static Item8482f0* Function8482f0(Owner8482f0* a_owner);
};
