// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb35e0, Objbb35e0::Functionbb35e0, Calleeaeca70, Calleebbd520, a_arg1, a_arg2, a_arg3, DataBbb35e0, DataBbb35e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbb35e0;
struct DataBbb35e0;

struct DataBbb35e0
{
    void* unk00;  // 00
};

void Calleeaeca70(void*, std::uint64_t);  // callee at 0xaeca70, declared only
void Calleebbd520(Objbb35e0*, DataBbb35e0*, std::uint64_t);  // callee at 0xbbd520, declared only

// A partial view of the class that owns the function.
class Objbb35e0
{
public:
    void Functionbb35e0(void* a_arg1, DataBbb35e0* a_arg2, std::uint64_t a_arg3);
};
