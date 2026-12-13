// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner271940, Owner271940::Owner271940, Owner271940::~Owner271940, Base0_271940, Base0_271940::~Base0_271940, Base1_271940, Base1_271940::~Base1_271940, Base2_271940, Base2_271940::~Base2_271940, Base0_271940::unk08, Base0_271940::unk10, Base0_271940::unk18, Base0_271940::unk20, Base0_271940::unk28, Base1_271940::unk08, Base1_271940::unk10, Base1_271940::unk18, Base1_271940::unk20, Base2_271940::unk08, Base2_271940::unk10, Base2_271940::unk18, Owner271940::unk78, Owner271940::unk80, Owner271940::unk88: GUESS(low) STANDIN; placeholder layout for the three virtual bases and 0x90-byte derived object
#pragma once

#include <cstdint>

struct Base0_271940
{
    virtual ~Base0_271940();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Base0_271940) == 0x30, "Base0_271940 size");

struct Base1_271940
{
    virtual ~Base1_271940();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Base1_271940) == 0x28, "Base1_271940 size");

struct Base2_271940
{
    virtual ~Base2_271940();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base2_271940) == 0x20, "Base2_271940 size");

// A partial view of the 0x90-byte class that owns the scalar deleting destructor.
class Owner271940 : public Base0_271940, public Base1_271940, public Base2_271940
{
public:
    ~Owner271940();
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(Owner271940) == 0x90, "Owner271940 size");
