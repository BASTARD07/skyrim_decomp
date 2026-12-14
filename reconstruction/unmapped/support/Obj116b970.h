// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj116b970, Obj116b970::Function116b970, Calleecf31e0, Calleecf3250, a_arg1, Obj116b970::unk00, Obj116b970::unk08, DataA116b970, DataA116b970::unk00, DataA116b970::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA116b970
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleecf31e0(void*);  // callee at 0xcf31e0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obj116b970
{
public:
    Obj116b970& Function116b970(DataA116b970* a_arg1);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};
