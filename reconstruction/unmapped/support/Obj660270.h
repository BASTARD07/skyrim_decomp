// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry660270, Entry660270::unk00, Entry660270::unk04, Entry660270::member: GUESS(low)
// Obj660270, Obj660270::~Obj660270, ListBuffer660270, ListBuffer660270::Free, ListBuffer660270::entries, ListBuffer660270::room, ListBuffer660270::unk0C, ListLength660270, ListLength660270::length, ListLength660270::unk04: GUESS(low)
// Member660270, Member660270::unk00: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class Member660270
{
public:
    ~Member660270();

    const char* unk00;
};

struct Entry660270
{
    std::uint8_t unk00[0x8];  // 00
    Member660270 member;  // 08
    std::uint8_t unk10[0x10];  // 10
};

static_assert(sizeof(Entry660270) == 0x20, "entry size");

// The heap half of the array; its routines are out of line in the image.
struct ListBuffer660270
{
    ~ListBuffer660270();
    void Free();

    Entry660270* entries;
    std::uint32_t       room;
    std::uint32_t       unk0C;
};

struct ListLength660270
{
    ~ListLength660270();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct Obj660270 : ListBuffer660270, ListLength660270
{
    ~Obj660270();
};

static_assert(sizeof(Obj660270) == 0x18, "buffer, room and length");
