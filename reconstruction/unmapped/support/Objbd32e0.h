// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd32e0, Objbd32e0::Functionbd32e0, Calleebd6860, local, a_arg1, a_arg2, Localbd32e0, Localbd32e0::unk00, Localbd32e0::unk04, Localbd32e0::unk08, Localbd32e0::unk0C, DataBbd32e0, DataBbd32e0::unk00, DataBbd32e0::unk04, DataBbd32e0::unk08, DataBbd32e0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbd32e0;
struct Localbd32e0;
struct DataBbd32e0;

struct Localbd32e0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataBbd32e0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

void Calleebd6860(Objbd32e0*, std::uint64_t, Localbd32e0*);  // callee at 0xbd6860, declared only

// A partial view of the class that owns the function.
class Objbd32e0
{
public:
    void Functionbd32e0(std::uint64_t a_arg1, DataBbd32e0* a_arg2);
};
