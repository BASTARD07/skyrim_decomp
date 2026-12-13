// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc009e0, Objc009e0::Functionc009e0, i, Calleec005d0, Calleec00760, PtrAc009e0, PtrAc009e0::unk00, DataAc009e0, DataAc009e0::unk00, DataAc009e0::unk08, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc009e0;
struct PtrAc009e0;
struct DataAc009e0;

struct PtrAc009e0
{
    std::uint64_t unk00;  // 00
};

struct DataAc009e0
{
    PtrAc009e0* unk00;  // 00
    std::int32_t unk08;  // 08
};

void Calleec005d0(Objc009e0*, std::uint32_t);  // callee at 0xc005d0, declared only
void Calleec00760(Objc009e0*, PtrAc009e0*, std::int64_t);  // callee at 0xc00760, declared only

// A partial view of the class that owns the function.
class Objc009e0
{
public:
    void Functionc009e0(DataAc009e0* a_arg1);
};
