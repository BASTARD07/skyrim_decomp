// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x137a968 (unmapped/support/Owner137a968_137a968): source copied, names replaced by placeholders.
// Owner130a474, Owner130a474Base00, Owner130a474Base18, Owner130a474Base120, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once
#include <cstdint>

// The primary base.
class Owner130a474Base00
{
public:
    virtual ~Owner130a474Base00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};

static_assert(sizeof(Owner130a474Base00) == 0x18, "Owner130a474Base00 size");

// The base at offset 0x18.
class Owner130a474Base18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner130a474Base18();  // 01
    std::uint64_t unk08[0x20];  // 08, up to the next base
};

static_assert(sizeof(Owner130a474Base18) == 0x108, "Owner130a474Base18 size");

// The base at offset 0x120.
class Owner130a474Base120
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner130a474Base120();  // 03
};

class Owner130a474 : public Owner130a474Base00, public Owner130a474Base18, public Owner130a474Base120
{
public:
    Owner130a474();
    ~Owner130a474() override;
};
