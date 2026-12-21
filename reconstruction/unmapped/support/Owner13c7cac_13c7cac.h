// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x137a968 (unmapped/support/Owner137a968_137a968): source copied, names replaced by placeholders.
// Owner13c7cac, Owner13c7cacBase00, Owner13c7cacBase18, Owner13c7cacBase120, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once
#include <cstdint>

// The primary base.
class Owner13c7cacBase00
{
public:
    virtual ~Owner13c7cacBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};

static_assert(sizeof(Owner13c7cacBase00) == 0x18, "Owner13c7cacBase00 size");

// The base at offset 0x18.
class Owner13c7cacBase18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner13c7cacBase18();  // 01
    std::uint64_t unk08[0x20];  // 08, up to the next base
};

static_assert(sizeof(Owner13c7cacBase18) == 0x108, "Owner13c7cacBase18 size");

// The base at offset 0x120.
class Owner13c7cacBase120
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner13c7cacBase120();  // 03
};

class Owner13c7cac : public Owner13c7cacBase00, public Owner13c7cacBase18, public Owner13c7cacBase120
{
public:
    Owner13c7cac();
    ~Owner13c7cac() override;
};
