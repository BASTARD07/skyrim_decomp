// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9aeaf0, Obj9aeaf0::Function9aeaf0, Member0_9aeaf0, Callee9b01c0, local, a_arg1, Obj9aeaf0::unk00, Obj9aeaf0::unk08, Obj9aeaf0::unk10, Obj9aeaf0::unk18, Obj9aeaf0::unk20, Obj9aeaf0::unk28, Local9aeaf0, Local9aeaf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local9aeaf0;

struct Member0_9aeaf0
{
};

struct Local9aeaf0
{
    std::uint64_t unk00;  // 00
};

void Callee9b01c0(Member0_9aeaf0*, Local9aeaf0*);  // callee at 0x9b01c0, declared only

// A partial view of the class that owns the function.
class Obj9aeaf0
{
public:
    void Function9aeaf0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_9aeaf0 unk28;  // 28
};
