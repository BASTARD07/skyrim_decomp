// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2e560, Objc2e560::Functionc2e560, Calleeaa26b0, Objc2e560::unk00, Objc2e560::unk08, Objc2e560::unk10, Objc2e560::unk18, Objc2e560::unk20, Objc2e560::unk28, Objc2e560::unk30, Objc2e560::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objc2e560
{
public:
    void Functionc2e560();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
};
