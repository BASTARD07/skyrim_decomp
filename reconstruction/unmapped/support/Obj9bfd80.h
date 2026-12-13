// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9bfd80, Obj9bfd80::Function9bfd80, Callee148eeb0, a_arg1, Obj9bfd80::unk00, Obj9bfd80::unk08, Obj9bfd80::unk10, PtrA9bfd80, PtrA9bfd80::unk00, PtrB9bfd80, PtrB9bfd80::unk00, DataA9bfd80, DataA9bfd80::unk00, DataA9bfd80::unk08, DataA9bfd80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9bfd80;
struct PtrB9bfd80;
struct DataA9bfd80;

struct PtrA9bfd80
{
    long unk00;  // 00
};

struct PtrB9bfd80
{
    long unk00;  // 00
};

struct DataA9bfd80
{
    void* unk00;  // 00
    PtrB9bfd80* unk08;  // 08
    PtrA9bfd80* unk10;  // 10
};

void Callee148eeb0(void*);  // callee at 0x148eeb0, declared only

// A partial view of the class that owns the function.
class Obj9bfd80
{
public:
    Obj9bfd80& Function9bfd80(DataA9bfd80* a_arg1);

    void* unk00;  // 00
    PtrB9bfd80* unk08;  // 08
    PtrA9bfd80* unk10;  // 10
};
