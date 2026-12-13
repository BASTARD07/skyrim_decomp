// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc79190, Objc79190::Functionc79190, g_unkc79190_0, Member0_c79190, Member1_c79190, Calleeaa77f0, a_arg1, a_arg2, a_arg3, DataCc79190, DataCc79190::unk00, DataCc79190::unk04, DataCc79190::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c79190
{
};

struct Member1_c79190
{
};

struct DataCc79190
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_c79190 unk08;  // 08
};

extern Member1_c79190 g_unkc79190_0;

void Calleeaa77f0(Member0_c79190*, Member1_c79190*, std::uint64_t);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objc79190
{
public:
    std::uint32_t Functionc79190(void* a_arg1, std::uint64_t a_arg2, DataCc79190* a_arg3);
};
