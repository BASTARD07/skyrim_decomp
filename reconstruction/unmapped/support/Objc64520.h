// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc64520, Objc64520::Functionc64520, Calleec65980, local, a_arg1, a_arg2, Localc64520, Localc64520::unk00, Localc64520::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc64520;
struct Localc64520;

struct Localc64520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleec65980(Localc64520*, Objc64520*);  // callee at 0xc65980, declared only

// A partial view of the class that owns the function.
class Objc64520
{
public:
    void Functionc64520(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
