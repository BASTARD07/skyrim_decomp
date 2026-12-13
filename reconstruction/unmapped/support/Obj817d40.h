// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj817d40, Obj817d40::Function817d40, Callee442be0, Member0_817d40, Callee639f00, Member1_817d40, local, a_arg1, Obj817d40::unk00, Obj817d40::unk04, Obj817d40::unk05, Obj817d40::unk06, Obj817d40::unk08, Local817d40, Local817d40::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local817d40;

struct Member0_817d40
{
};

struct Member1_817d40
{
};

struct Local817d40
{
    std::uint32_t unk00;  // 00
};

void Callee442be0(std::uint64_t, Local817d40*, std::uint32_t);  // callee at 0x442be0, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj817d40
{
public:
    void Function817d40(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_817d40 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_817d40 unk08;  // 08
};
