// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd3290, Objbd3290::Functionbd3290, Calleebd6920, local, a_arg1, a_arg2, Localbd3290, Localbd3290::unk00, Localbd3290::unk04, Localbd3290::unk08, Localbd3290::unk0C, DataBbd3290, DataBbd3290::unk00, DataBbd3290::unk04, DataBbd3290::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbd3290;
struct Localbd3290;
struct DataBbd3290;

struct Localbd3290
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataBbd3290
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

void Calleebd6920(Objbd3290*, std::uint64_t, Localbd3290*);  // callee at 0xbd6920, declared only

// A partial view of the class that owns the function.
class Objbd3290
{
public:
    void Functionbd3290(std::uint64_t a_arg1, DataBbd3290* a_arg2);
};
