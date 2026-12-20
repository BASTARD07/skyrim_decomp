// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner14ac200, Object14ac200, Destroy14ac200, object, unk00, part, a_owner, a_object: GUESS(low) STANDIN; only what the code uses is declared
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Part14ae460: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Part14ae460.h"
#include "../../bscore/ScrapHeap_ce01d0.h"

// An object whose memory starts one word in front of it; that word names the heap the memory came from.
struct Object14ac200
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void* block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    std::uint64_t unk00;  // 00
    Part14ae460   part;   // 08
};

class Owner14ac200
{
public:
    // Destroys the object and gives its memory back, when there is one, and forgets it.
    ~Owner14ac200()
    {
        if (object) {
            delete object;
            object = nullptr;
        }
    }

    // Destroys an owner in place; the owner's own memory stays where it is.
    static void Destroy14ac200(Owner14ac200* a_owner);

    Object14ac200* object;  // 00
};
