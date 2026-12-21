// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x137a968 (unmapped/support/Owner137a968_137a968): source copied, names replaced by placeholders.
// Owner14324a8, Owner14324a8Base00, Owner14324a8Base18, Owner14324a8Base120, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once
#include <cstdint>

// The primary base.
class Owner14324a8Base00
{
public:
    virtual ~Owner14324a8Base00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};

static_assert(sizeof(Owner14324a8Base00) == 0x18, "Owner14324a8Base00 size");

// The base at offset 0x18.
class Owner14324a8Base18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner14324a8Base18();  // 01
    std::uint64_t unk08[0x20];  // 08, up to the next base
};

static_assert(sizeof(Owner14324a8Base18) == 0x108, "Owner14324a8Base18 size");

// The base at offset 0x120.
class Owner14324a8Base120
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner14324a8Base120();  // 03
};

class Owner14324a8 : public Owner14324a8Base00, public Owner14324a8Base18, public Owner14324a8Base120
{
public:
    Owner14324a8();
    ~Owner14324a8() override;
};
