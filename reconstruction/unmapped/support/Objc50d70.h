// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc50d70, Objc50d70::Objc50d70, Member0_c50d70, Calleeaa77c0, Objc50d70::unk08, Objc50d70::unk10, Objc50d70::unk18, Objc50d70::~Objc50d70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c50d70
{
};

void Calleeaa77c0(Member0_c50d70*);  // callee at 0xaa77c0, declared only

// A partial view of the class that owns the constructor.
class Objc50d70
{
public:
    Objc50d70();
    virtual ~Objc50d70();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_c50d70 unk18;  // 18
};
