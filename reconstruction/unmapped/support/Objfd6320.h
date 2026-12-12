// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfd6320, Objfd6320::Functionfd6320, Calleefd3e10, local, Localfd6320, Localfd6320::unk00, Localfd6320::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfd6320;
struct Localfd6320;

struct Localfd6320
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

void Calleefd3e10(Objfd6320*, Localfd6320*);  // callee at 0xfd3e10, declared only

// A partial view of the class that owns the function.
class Objfd6320
{
public:
    void Functionfd6320();
};
