// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj972150, Obj972150::Function972150, Calleebd3030, Obj972150::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleebd3030(void*);  // callee at 0xbd3030, declared only

// A partial view of the class that owns the function.
class Obj972150
{
public:
    std::uint32_t Function972150();

    void* unk00;  // 00
};
