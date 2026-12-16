// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry1211450, Entry1211450::unk00, Entry1211450::unk10, Entry1211450::member: GUESS(low)
// Obj1211450, Obj1211450::~Obj1211450, ListBuffer1211450, ListBuffer1211450::Free, ListBuffer1211450::entries, ListBuffer1211450::room, ListBuffer1211450::unk0C, ListLength1211450, ListLength1211450::length, ListLength1211450::unk04: GUESS(low)
// Member1211450, Member1211450::unk00: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class Member1211450
{
public:
    ~Member1211450();

    const char* unk00;
};

struct Entry1211450
{
    std::uint8_t unk00[0x8];  // 00
    Member1211450 member;  // 08
    std::uint8_t unk10[0x40];  // 10
};

static_assert(sizeof(Entry1211450) == 0x50, "entry size");

// The heap half of the array; its routines are out of line in the image.
struct ListBuffer1211450
{
    ~ListBuffer1211450();
    void Free();

    Entry1211450* entries;
    std::uint32_t       room;
    std::uint32_t       unk0C;
};

struct ListLength1211450
{
    ~ListLength1211450();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct Obj1211450 : ListBuffer1211450, ListLength1211450
{
    ~Obj1211450();
};

static_assert(sizeof(Obj1211450) == 0x18, "buffer, room and length");
