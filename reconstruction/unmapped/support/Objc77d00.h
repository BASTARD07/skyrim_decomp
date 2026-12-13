// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc77d00, Objc77d00::Functionc77d00, Calleeaa5a90, Calleec77c60, a_arg1, DataAc77d00, DataAc77d00::unk00, DataAc77d00::unk08, DataAc77d00::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc77d00;
struct DataAc77d00;

struct DataAc77d00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

std::uint32_t Calleeaa5a90();  // callee at 0xaa5a90, declared only
void Calleec77c60(DataAc77d00*, void*, Objc77d00*, std::uint32_t);  // callee at 0xc77c60, declared only

// A partial view of the class that owns the function.
class Objc77d00
{
public:
    void Functionc77d00(DataAc77d00* a_arg1);
};
