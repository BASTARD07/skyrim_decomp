// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb39410, Objb39410::Functionb39410, a_arg1, a_arg2, Objb39410::unk00, DataAb39410, DataAb39410::unk00, DataAb39410::unk08, DataBb39410, DataBb39410::unk00, DataBb39410::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb39410;
struct DataBb39410;

struct DataAb39410
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

struct DataBb39410
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
};

// A partial view of the class that owns the function.
class Objb39410
{
public:
    Objb39410& Functionb39410(DataAb39410* a_arg1, DataBb39410* a_arg2);

    std::uint8_t unk00;  // 00
};
