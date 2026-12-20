// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere13f50, Ownere13f50Base00, Ownere13f50Base18, Functione13f50, Functione14d70, Slot01, unk08: GUESS(low) STANDIN; partial views, the offset of the second base and the slots are observed, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownere13f50Base00
{
public:
    virtual ~Ownere13f50Base00();  // 00
    virtual void Slot01();  // 01
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownere13f50Base00) == 0x18, "Ownere13f50Base00 size");

// The base at offset 0x18.
class Ownere13f50Base18
{
public:
    virtual ~Ownere13f50Base18();  // 00
    virtual void Functione13f50();  // 01
    virtual void Functione14d70();  // 02
};

class Ownere13f50 : public Ownere13f50Base00, public Ownere13f50Base18
{
public:
    void Functione13f50() override;
    void Functione14d70() override;
};
