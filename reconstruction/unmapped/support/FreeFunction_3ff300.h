// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included shared header; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCollisionFilter, nextSystemGroup: from bshavok/FreeFunction_107cb70.h, labelled there
// Zone_3ff300, unk000, NextSystemGroup_3ff300, kFirstFreeGroup_3ff300, Function3ff300, ZoneKind_3ff300, kZoneA_3ff300, kZoneB_3ff300: GUESS(low) STANDIN
// g_collisionFilter21a3e00: GUESS(low); as in the merged skyrim_shared/forms/TESTrapListener_407f10.h
// g_zoneA31e0b38, g_zoneB31e0b40, g_size209e2f0, g_size209e308, Allocate3ffc60, a_size, a_group, a_kind, a_create: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/FreeFunction_107cb70.h"

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// The merged unit unmapped/wrappers/MemoryAllocDynamic.cpp has this function: it asks the process heap for memory.
void* Allocate3ffc60(std::size_t a_size);  // callee at 0x3ffc60

// An object with a size and a collision group of its own; its members are not known.
class Zone_3ff300
{
public:
    Zone_3ff300(float a_size, std::uint32_t a_group);  // callee at 0x3ff530

    static void* operator new(std::size_t a_size) { return Allocate3ffc60(a_size); }
    static void  operator delete(void* a_block);  // callee at 0x3ffcb0

    std::uint8_t unk000[0x230];  // 000
};
static_assert(sizeof(Zone_3ff300) == 0x230, "the size that is allocated");

enum ZoneKind_3ff300 : std::int32_t
{
    kZoneA_3ff300 = 0,
    kZoneB_3ff300 = 1
};

extern Zone_3ff300* g_zoneA31e0b38;
extern Zone_3ff300* g_zoneB31e0b40;
extern const float  g_size209e2f0;
extern const float  g_size209e308;

// Gives the shared object of a kind; makes it first when there is none and a_create is set.
Zone_3ff300* Function3ff300(std::int32_t a_kind, bool a_create);  // compared: 0x3ff300
