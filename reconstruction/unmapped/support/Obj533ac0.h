// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry533ac0, Entry533ac0::unk00, Entry533ac0::unk18, Entry533ac0::member: GUESS(low)
// Obj533ac0, Obj533ac0::~Obj533ac0, ListBuffer533ac0, ListBuffer533ac0::Free, ListBuffer533ac0::entries, ListBuffer533ac0::room, ListBuffer533ac0::unk0C, ListLength533ac0, ListLength533ac0::length, ListLength533ac0::unk04: GUESS(low)
// Member533ac0, Member533ac0::unk00: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class Member533ac0
{
public:
    ~Member533ac0();

    const char* unk00;
};

struct Entry533ac0
{
    std::uint8_t unk00[0x10];  // 00
    Member533ac0 member;  // 10
    std::uint8_t unk18[0x10];  // 18
};

static_assert(sizeof(Entry533ac0) == 0x28, "entry size");

// The heap half of the array; its routines are out of line in the image.
struct ListBuffer533ac0
{
    ~ListBuffer533ac0();
    void Free();

    Entry533ac0* entries;
    std::uint32_t       room;
    std::uint32_t       unk0C;
};

struct ListLength533ac0
{
    ~ListLength533ac0();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct Obj533ac0 : ListBuffer533ac0, ListLength533ac0
{
    ~Obj533ac0();
};

static_assert(sizeof(Obj533ac0) == 0x18, "buffer, room and length");
