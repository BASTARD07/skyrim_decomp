// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFlora::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFlora, Base00_26d7c0, Iface30_26d7c0, Iface40_26d7c0, Iface78_26d7c0, Iface88_26d7c0, Iface90_26d7c0, TESObjectACTI_26d7c0, BaseC8_26d7c0, SetFormFlag, InitializeData, formType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base00_26d7c0
{
public:
    virtual ~Base00_26d7c0();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(offsetof(Base00_26d7c0, formType) == 0x1A, "Base00_26d7c0::formType offset");
static_assert(sizeof(Base00_26d7c0) == 0x30, "Base00_26d7c0 size");

class Iface30_26d7c0
{
public:
    virtual void Slot00_30();
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(Iface30_26d7c0) == 0x10, "Iface30_26d7c0 size");

class Iface40_26d7c0
{
public:
    virtual void Slot00_40();
    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(Iface40_26d7c0) == 0x38, "Iface40_26d7c0 size");

class Iface78_26d7c0
{
public:
    virtual void Slot00_78();
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(Iface78_26d7c0) == 0x10, "Iface78_26d7c0 size");

class Iface88_26d7c0
{
public:
    virtual void Slot00_88();
};
static_assert(sizeof(Iface88_26d7c0) == 0x08, "Iface88_26d7c0 size");

class Iface90_26d7c0
{
public:
    virtual void Slot00_90();
    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(Iface90_26d7c0) == 0x38, "Iface90_26d7c0 size");

class TESObjectACTI_26d7c0
    : public Base00_26d7c0
    , public Iface30_26d7c0
    , public Iface40_26d7c0
    , public Iface78_26d7c0
    , public Iface88_26d7c0
    , public Iface90_26d7c0
{
public:
    TESObjectACTI_26d7c0();           // external: 0x279580
    ~TESObjectACTI_26d7c0() override; // external: 0x279690
};
static_assert(sizeof(TESObjectACTI_26d7c0) == 0xC8, "TESObjectACTI_26d7c0 size");

class BaseC8_26d7c0
{
public:
    BaseC8_26d7c0();           // external: 0x1ee440
    virtual ~BaseC8_26d7c0();  // external: 0x26dc30
};
static_assert(sizeof(BaseC8_26d7c0) == 0x08, "BaseC8_26d7c0 size");

class TESFlora
    : public TESObjectACTI_26d7c0
    , public BaseC8_26d7c0
{
public:
    TESFlora();  // compared: 0x26d7c0

    void SetFormFlag(bool a_set);  // external: 0x1e60b0
    void InitializeData();         // external: 0x279750
};
