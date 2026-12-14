// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2f460, Objb2f460::Functionb2f460, Calleeaa6700, Calleeb2f920, a_arg1, a_arg2, a_arg3, DataBb2f460, DataBb2f460::unk00, DataBb2f460::unk08, DataBb2f460::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb2f460;
struct DataBb2f460;

struct DataBb2f460
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

std::uint32_t Calleeaa6700(DataBb2f460*, std::uint64_t);  // callee at 0xaa6700, declared only
void Calleeb2f920(std::uint64_t, Objb2f460*, DataBb2f460*, std::uint32_t);  // callee at 0xb2f920, declared only

// A partial view of the class that owns the function.
class Objb2f460
{
public:
    void Functionb2f460(std::uint64_t a_arg1, DataBb2f460* a_arg2, std::uint32_t a_arg3);
};
