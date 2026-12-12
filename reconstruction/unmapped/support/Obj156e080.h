// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj156e080, Obj156e080::Function156e080, Callee156ca50, a_arg1, DataA156e080, DataA156e080::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj156e080;

struct DataA156e080
{
    void* unk00;  // 00
};

void Callee156ca50(Obj156e080*, void*);  // callee at 0x156ca50, declared only

// A partial view of the class that owns the function.
class Obj156e080
{
public:
    Obj156e080& Function156e080(DataA156e080* a_arg1);
};
