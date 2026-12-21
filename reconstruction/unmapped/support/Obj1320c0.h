// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x130ae0 (unmapped/support/Obj130ae0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj1320c0, Entry1320c0, Function1320c0, unk00, a_last: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Entry1320c0
{
    std::uint64_t unk00[8];  // 00
};

class Obj1320c0
{
public:
    std::ptrdiff_t Function1320c0(const Obj1320c0& a_last) const;
    Entry1320c0* unk00;  // 00
};
