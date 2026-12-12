// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc46ed0, Objc46ed0::Functionc46ed0, Calleeaa77d0, Calleeaa2770, Objc46ed0::unk00, Objc46ed0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc46ed0;

void Calleeaa77d0(Objc46ed0*);  // callee at 0xaa77d0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objc46ed0
{
public:
    void Functionc46ed0();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
