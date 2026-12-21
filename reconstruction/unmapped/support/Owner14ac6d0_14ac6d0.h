// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14ab970 (unmapped/support/Owner14ab970_14ab970): source copied, the class names and the part replaced.
// Owner14ac6d0, Object14ac6d0, object, unk00, part, a_object: GUESS(low) STANDIN; only what the code uses is declared
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Part14ae380: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Part14ae380.h"
#include "../../bscore/ScrapHeap_ce01d0.h"

// An object whose memory starts one word in front of it; that word names the heap the memory came from.
struct Object14ac6d0
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void* block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    std::uint64_t unk00;  // 00
    Part14ae380   part;   // 08
};

class Owner14ac6d0
{
public:
    ~Owner14ac6d0();

    Object14ac6d0* object;  // 00
};
