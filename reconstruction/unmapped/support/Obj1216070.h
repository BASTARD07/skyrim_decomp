// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1216070, Obj1216070::Function1216070, a_arg1, Obj1216070::Vfunc00, Obj1216070::Vfunc01, PtrA1216070, PtrA1216070::unk00, DataA1216070, DataA1216070::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1216070
{
    std::uint64_t unk00;  // 00
};

struct DataA1216070
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1216070
{
public:
    static bool Function1216070(Obj1216070* a_arg0, DataA1216070* a_arg1);

    virtual void Vfunc00();  // 00
    virtual PtrA1216070* Vfunc01();  // 01

};
