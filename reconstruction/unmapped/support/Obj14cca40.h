// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14cca40, Obj14cca40::Function14cca40, Member0_14cca40, Callee14c6d50, Member1_14cca40, Calleeeb1100, Callee15a743c, Obj14cca40::unk00, Obj14cca40::unk04, Obj14cca40::unk08, Obj14cca40::unk09, Obj14cca40::unk0A, Obj14cca40::unk0C, Obj14cca40::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14cca40;

struct Member0_14cca40
{
};

struct Member1_14cca40
{
};

void Callee14c6d50(Member0_14cca40*);  // callee at 0x14c6d50, declared only
void Calleeeb1100(Member1_14cca40*);  // callee at 0xeb1100, declared only
void Callee15a743c(Obj14cca40*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj14cca40
{
public:
    static void Function14cca40(Obj14cca40* a_arg0);

    long unk00;  // 00
    std::uint32_t unk04;  // 04
    Member1_14cca40 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member0_14cca40 unk10;  // 10
};
