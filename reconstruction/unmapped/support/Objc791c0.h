// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc791c0, Objc791c0::Functionc791c0, g_unkc791c0_0, Member0_c791c0, Member1_c791c0, Calleeaa77f0, a_arg1, a_arg2, a_arg3, DataCc791c0, DataCc791c0::unk00, DataCc791c0::unk04, DataCc791c0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c791c0
{
};

struct Member1_c791c0
{
};

struct DataCc791c0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Member0_c791c0 unk08;  // 08
};

extern Member1_c791c0 g_unkc791c0_0;

void Calleeaa77f0(Member0_c791c0*, Member1_c791c0*, std::uint64_t);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objc791c0
{
public:
    std::uint32_t Functionc791c0(void* a_arg1, std::uint64_t a_arg2, DataCc791c0* a_arg3);
};
