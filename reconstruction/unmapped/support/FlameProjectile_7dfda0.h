// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlameProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// FlameProjectile::sub_140733A50, Iface20_7dfda0, Iface30_7dfda0, Iface38_7dfda0, Iface1E0_7dfda0, Member1E8_7dfda0, Projectile_7dfda0, formType, member1E8, flag240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Iface20_7dfda0
{
public:
    virtual void Slot00_20();
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(Iface20_7dfda0) == 0x10, "Iface20_7dfda0 size");

class Iface30_7dfda0
{
public:
    virtual void Slot00_30();
};
static_assert(sizeof(Iface30_7dfda0) == 0x08, "Iface30_7dfda0 size");

class Iface38_7dfda0
{
public:
    virtual void Slot00_38();
    std::uint8_t unk08[0x1A0];  // 08
};
static_assert(sizeof(Iface38_7dfda0) == 0x1A8, "Iface38_7dfda0 size");

class Iface1E0_7dfda0
{
public:
    virtual void Slot00_1E0();
};
static_assert(sizeof(Iface1E0_7dfda0) == 0x08, "Iface1E0_7dfda0 size");

struct Member1E8_7dfda0
{
    Member1E8_7dfda0();  // external: 0x7e0a80
    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(Member1E8_7dfda0) == 0x58, "Member1E8_7dfda0 size");

class Base00_7dfda0
{
public:
    virtual ~Base00_7dfda0();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(Base00_7dfda0, formType) == 0x1A, "Base00_7dfda0::formType offset");
static_assert(sizeof(Base00_7dfda0) == 0x20, "Base00_7dfda0 size");

class Projectile_7dfda0
    : public Base00_7dfda0
    , public Iface20_7dfda0
    , public Iface30_7dfda0
    , public Iface38_7dfda0
    , public Iface1E0_7dfda0
{
public:
    Projectile_7dfda0();   // external: 0x7f8850
    ~Projectile_7dfda0() override;  // external: 0x7f8e30
};
static_assert(sizeof(Projectile_7dfda0) == 0x1E8, "Projectile_7dfda0 size");

class FlameProjectile
    : public Projectile_7dfda0
    , public Member1E8_7dfda0
{
public:
    FlameProjectile();  // compared: 0x7dfda0

    std::uint8_t flag240;        // 240
};
static_assert(offsetof(FlameProjectile, flag240) == 0x240, "FlameProjectile::flag240 offset");
