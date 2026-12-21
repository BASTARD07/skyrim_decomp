// Source exposure: mixed (pinned target listing; community declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfff130 (gamebryo/nimain/BSInvMarker_fff130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// NiExtraData, NiExtraData::SetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::EnsureInit, g_memoryManager, g_memoryManagerGuard: GUESS(low); the general heap the allocation goes through, named after the callees the listing shows
// g_name1: GUESS(low); read from the listing, no community declaration
// Functionffefe0, Ownerffefe0, unk22: GUESS(low) STANDIN
// zoom, rotationX, rotationY, rotationZ: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once
#include "BSInvMarker_fff130.h"

class Ownerffefe0 : public NiExtraData
{
public:
    // Allocates a marker from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    // Initialises the marker's zoom and rotation fields and assigns its name.
    Ownerffefe0() : zoom(1.0f), rotationX(0), rotationY(0), rotationZ(0)
    {
        SetName(g_name1);
    }

    static Ownerffefe0* Functionffefe0();

    float zoom;              // 18
    std::uint16_t rotationX;  // 1C
    std::uint16_t rotationY;  // 1E
    std::uint16_t rotationZ;  // 20
    std::uint8_t unk22[0x6];  // 22
};
static_assert(sizeof(Ownerffefe0) == 0x28, "Ownerffefe0 size");
static_assert(offsetof(Ownerffefe0, zoom) == 0x18, "zoom offset");
static_assert(offsetof(Ownerffefe0, rotationZ) == 0x20, "rotationZ offset");
