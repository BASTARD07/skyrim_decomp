// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf20440 (unmapped/support/Ownerf20440_f20440): source copied, the class name and the leaf class replaced.
// Ownerf204c0, Functionf204c0, Unk_01, Unk_02, Unk_03, unk08, unk40, unk48, children, unk120, count, a_node: GUESS(low) STANDIN; only what the code uses is declared; Unk_03 is the table slot at offset 0x18, its meaning is unknown
// Leaff23920, Invoke: GUESS(low) STANDIN; declared in the included header
#pragma once
#include <cstdint>

#include "../leaves/Leaff23920.h"

// A node with a table of child pointers; only what the code uses is declared.
class Ownerf204c0
{
public:
    virtual ~Ownerf204c0();       // slot 00; not reconstructed here
    virtual void Unk_01();        // slot 01; not reconstructed here
    virtual void Unk_02();        // slot 02; not reconstructed here
    virtual void* Unk_03();       // slot 03; not reconstructed here

    // Walks the tree: runs the leaf call on the member, then visits every present child when the virtual call returns non-null.
    static void Functionf204c0(Ownerf204c0* a_node);

    std::uint64_t  unk08[7];    // 08
    Leaff23920*    unk40;       // 40
    std::uint64_t  unk48[26];   // 48
    Ownerf204c0**  children;    // 118
    std::uint16_t  unk120;      // 120
    std::uint16_t  count;       // 122
};