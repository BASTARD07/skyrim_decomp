// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the heap helper declarations are taken from reconstruction/bscore/BSSimpleList_240a90.h of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundRoom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundRoom::Functionfcdf10, BSMultiBoundRoom::unk00, BSMultiBoundRoom::joinedHead, BSMultiBoundRoom::joinedTail, BSMultiBoundRoom::joinedCount, JoinedMultiBound, JoinedMultiBound::next, JoinedMultiBound::previous, JoinedMultiBound::bound, JoinedMultiBound::operator new, BSMultiBound: GUESS(low)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the heap singleton, its init guard and its allocation call
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

struct BSMultiBound;

// A node of the joined-bound list; nodes come from the game heap.
struct JoinedMultiBound
{
    // Nodes come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    JoinedMultiBound* next;  // 00
    JoinedMultiBound* previous = nullptr;  // 08
    BSMultiBound* bound;  // 10
};
static_assert(sizeof(JoinedMultiBound) == 0x18, "JoinedMultiBound size");

class BSMultiBoundRoom
{
public:
    void Functionfcdf10(BSMultiBound* a_bound);  // compared: 0xfcdf10

    std::uint8_t unk00[0x150];  // 00
    JoinedMultiBound* joinedHead;  // 150
    JoinedMultiBound* joinedTail;  // 158
    std::uint32_t joinedCount;  // 160
};
static_assert(offsetof(BSMultiBoundRoom, joinedHead) == 0x150, "joinedHead offset");
static_assert(offsetof(BSMultiBoundRoom, joinedTail) == 0x158, "joinedTail offset");
static_assert(offsetof(BSMultiBoundRoom, joinedCount) == 0x160, "joinedCount offset");
