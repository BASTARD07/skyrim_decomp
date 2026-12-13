// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcca580, Objcca580::Functioncca580, Calleecd5de0, g_unkcca580_0, Calleeccfe00, Calleeccdc90, Calleeccff00, a_arg1, a_arg2, Objcca580::unk00, Objcca580::unk08, PtrAcca580, PtrAcca580::unk00, PtrAcca580::unk04, DataAcca580, DataAcca580::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcca580;

struct PtrAcca580
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

struct DataAcca580
{
    std::uint32_t unk00;  // 00
};

extern std::uint64_t g_unkcca580_0;

std::uint8_t Calleecd5de0(std::uint64_t, void*);  // callee at 0xcd5de0, declared only
PtrAcca580* Calleeccfe00(std::uint64_t, void*);  // callee at 0xccfe00, declared only
std::uint32_t Calleeccdc90(std::uint64_t, PtrAcca580*);  // callee at 0xccdc90, declared only
void Calleeccff00(std::uint64_t, PtrAcca580*);  // callee at 0xccff00, declared only

// A partial view of the class that owns the function.
class Objcca580
{
public:
    std::uint32_t Functioncca580(DataAcca580* a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
    void* unk08;  // 08
};
