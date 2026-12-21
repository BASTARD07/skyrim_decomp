// Source exposure: mixed (pinned target listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData, NiExtraData::SetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, g_memoryManager, g_memoryManagerGuard: GUESS(low); the general heap the allocation goes through, named after the callees the listing shows
// zoom, rotationX, rotationY, rotationZ, pad22: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_name1, g_name2, BSInvMarker::Functionfff130: GUESS(low); read from the listing, no community declaration
#pragma once

#include <cstddef>
#include <cstdint>

// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only passed by reference here
class BSFixedString;

// NiExtraData: GUESS(low); only the members and the two members this unit touches
class NiExtraData
{
public:
    NiExtraData();
    virtual ~NiExtraData();
    void SetName(const BSFixedString& a_name);

    std::uint8_t unk08[0x8];  // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// MemoryManager: GUESS(low); the heap interface the inlined operator new calls
class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_guard);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_flag);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

extern BSFixedString g_name1;
extern BSFixedString g_name2;

class BSInvMarker : public NiExtraData
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    BSInvMarker() : zoom(1.0f), rotationX(0), rotationY(0), rotationZ(0)
    {
        SetName(g_name1);
    }

    static BSInvMarker* Functionfff130();  // compared: 0xfff130

    float zoom;              // 18
    std::uint16_t rotationX;  // 1C
    std::uint16_t rotationY;  // 1E
    std::uint16_t rotationZ;  // 20
    std::uint8_t pad22[0x6];  // 22
};
static_assert(sizeof(BSInvMarker) == 0x28, "BSInvMarker size");
static_assert(offsetof(BSInvMarker, zoom) == 0x18, "zoom offset");
static_assert(offsetof(BSInvMarker, rotationZ) == 0x20, "rotationZ offset");
