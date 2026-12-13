// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj397a00, Obj397a00::Function397a00, a_arg1, Obj397a00::unk00, Obj397a00::unk08, Obj397a00::unk10, DataA397a00, DataA397a00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA397a00;

struct DataA397a00
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj397a00
{
public:
    std::uint32_t Function397a00(DataA397a00* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    DataA397a00* unk10;  // 10
};
