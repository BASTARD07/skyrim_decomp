// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd35f0, Objbd35f0::Functionbd35f0, Calleebd5520, local, a_arg1, a_arg2, Localbd35f0, Localbd35f0::unk00, Localbd35f0::unk04, Localbd35f0::unk08, Localbd35f0::unk0C, DataBbd35f0, DataBbd35f0::unk00, DataBbd35f0::unk04, DataBbd35f0::unk08, DataBbd35f0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbd35f0;
struct Localbd35f0;
struct DataBbd35f0;

struct Localbd35f0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataBbd35f0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

std::uint8_t Calleebd5520(Objbd35f0*, std::uint64_t, Localbd35f0*);  // callee at 0xbd5520, declared only

// A partial view of the class that owns the function.
class Objbd35f0
{
public:
    void Functionbd35f0(std::uint64_t a_arg1, DataBbd35f0* a_arg2);
};
