// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj805820, Obj805820::Function805820, Calleecc9730, Calleecca610, Member0_805820, Calleeccb320, a_arg1, DataA805820, DataA805820::unk00, DataA805820::unk08, DataA805820::unk10, DataA805820::unk18, DataA805820::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj805820;

struct Member0_805820
{
};

struct DataA805820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_805820 unk20;  // 20
};

std::uint8_t Calleecc9730(Obj805820*);  // callee at 0xcc9730, declared only
std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
void Calleeccb320(std::uint64_t, Obj805820*, Member0_805820*, std::uint32_t);  // callee at 0xccb320, declared only

// A partial view of the class that owns the function.
class Obj805820
{
public:
    void Function805820(DataA805820* a_arg1);
};
