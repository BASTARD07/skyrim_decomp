// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter: EXE_RTTI
// functionad7e30, functionad80f0, CharacterEvents, EventQueue, unk00, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, a_first, a_ptr, a_second, a_size: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A queue of events in a ring of memory.
struct EventQueue
{
    ~EventQueue();  // callee at 0xad18d0

    std::uint64_t unk00[3];  // 00
};

// What the character queues up for its behavior.
struct CharacterEvents : EventQueue
{
    ~CharacterEvents()
    {
        unk18 = nullptr;
        unk20 = false;
    }

    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    void*  unk18;  // 18
    hkBool unk20;  // 20
};
static_assert(sizeof(CharacterEvents) == 0x28, "CharacterEvents size");

// Runs a behavior graph for one skeleton.
class hkbCharacter : public hkReferencedObject
{
public:
    ~hkbCharacter() override;

    void functionad80f0();                             // callee at 0xad80f0
    void functionad7e30(void* a_first, int a_second);  // callee at 0xad7e30

    hkArray<void*>               unk10;  // 10
    std::uint64_t                unk20;  // 20
    hkStringPtr                  unk28;  // 28
    hkRefPtr<hkReferencedObject> unk30;  // 30
    hkRefPtr<hkReferencedObject> unk38;  // 38
    hkRefPtr<hkReferencedObject> unk40;  // 40
    hkRefPtr<hkReferencedObject> unk48;  // 48
    hkRefPtr<hkReferencedObject> unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
    hkRefPtr<hkReferencedObject> unk60;  // 60
    hkRefPtr<hkReferencedObject> unk68;  // 68
    std::uint64_t                unk70;  // 70
    std::uint64_t                unk78;  // 78
    CharacterEvents*             unk80;  // 80
};
static_assert(sizeof(hkbCharacter) == 0x88, "hkbCharacter size");
