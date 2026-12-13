// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec01b0, Objec01b0::Functionec01b0, Calleeebff00, a_arg1, Objec01b0::unk00, Objec01b0::unk04, Objec01b0::unk08, DataAec01b0, DataAec01b0::unk00, DataAec01b0::unk04, DataAec01b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAec01b0;

struct DataAec01b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

void Calleeebff00(DataAec01b0*);  // callee at 0xebff00, declared only

// A partial view of the class that owns the function.
class Objec01b0
{
public:
    Objec01b0& Functionec01b0(DataAec01b0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
