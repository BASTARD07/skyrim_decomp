// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabf360, Objabf360::Functionabf360, Calleeabf190, Calleeabf740, Calleeabf500, local, a_arg1, a_arg2, PtrAabf360, PtrAabf360::unk00, Localabf360, DataBabf360, DataBabf360::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objabf360;
struct PtrAabf360;
struct Localabf360;

struct PtrAabf360
{
    std::uint8_t unk00;  // 00
};

struct Localabf360
{

};

struct DataBabf360
{
    std::uint64_t unk00;  // 00
};

std::uint64_t Calleeabf190();  // callee at 0xabf190, declared only
PtrAabf360* Calleeabf740(Objabf360*, Localabf360*, std::uint64_t);  // callee at 0xabf740, declared only
std::uint64_t Calleeabf500(Objabf360*, std::uint64_t);  // callee at 0xabf500, declared only

// A partial view of the class that owns the function.
class Objabf360
{
public:
    std::uint32_t Functionabf360(void* a_arg1, DataBabf360* a_arg2);
};
