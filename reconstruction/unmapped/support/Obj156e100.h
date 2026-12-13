// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj156e100, Obj156e100::Function156e100, Callee156ca50, a_arg1, DataA156e100, DataA156e100::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj156e100;

struct DataA156e100
{
    void* unk00;  // 00
};

void Callee156ca50(Obj156e100*, void*);  // callee at 0x156ca50, declared only

// A partial view of the class that owns the function.
class Obj156e100
{
public:
    Obj156e100& Function156e100(DataA156e100* a_arg1);
};
