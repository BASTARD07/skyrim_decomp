// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1117420, Obj1117420::Obj1117420, Member0_1117420, Callee11173e0, Callee1117470, a_arg1, Obj1117420::unk08, Obj1117420::unk0C, Obj1117420::unk10, Obj1117420::~Obj1117420: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1117420;

struct Member0_1117420
{
};

void Callee11173e0(Member0_1117420*, std::uint32_t);  // callee at 0x11173e0, declared only
void Callee1117470(Obj1117420*, std::uint64_t);  // callee at 0x1117470, declared only

// A partial view of the class that owns the constructor.
class Obj1117420
{
public:
    Obj1117420(std::uint64_t a_arg1);
    virtual ~Obj1117420();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_1117420 unk10;  // 10
};
