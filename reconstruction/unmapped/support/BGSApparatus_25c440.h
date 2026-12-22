// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSApparatus: CRASHLOGGER_PDB(59818@2026.10.24)
// ctor: STANDIN GUESS(low)
// ApparatusSub00, ApparatusSub30, ApparatusSub40, ApparatusSub78, ApparatusSub88, ApparatusSub98, ApparatusSubA8, ApparatusSubB8, ApparatusSubD0, ApparatusSubE8, ApparatusMiscBase, ApparatusQualityBase, ApparatusDescriptionBase, SetFormFlag, formType1A, unk08, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ApparatusSub00
{
public:
    virtual ~ApparatusSub00();

    void SetFormFlag(bool a_set);

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];
};
static_assert(offsetof(ApparatusSub00, formType1A) == 0x1A, "ApparatusSub00::formType1A offset");
static_assert(sizeof(ApparatusSub00) == 0x30, "ApparatusSub00 size");

class ApparatusSub30
{
public:
    virtual ~ApparatusSub30();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusSub30) == 0x10, "ApparatusSub30 size");

class ApparatusSub40
{
public:
    virtual ~ApparatusSub40();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(ApparatusSub40) == 0x38, "ApparatusSub40 size");

class ApparatusSub78
{
public:
    virtual ~ApparatusSub78();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusSub78) == 0x10, "ApparatusSub78 size");

class ApparatusSub88
{
public:
    virtual ~ApparatusSub88();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusSub88) == 0x10, "ApparatusSub88 size");

class ApparatusSub98
{
public:
    virtual ~ApparatusSub98();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusSub98) == 0x10, "ApparatusSub98 size");

class ApparatusSubA8
{
public:
    virtual ~ApparatusSubA8();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusSubA8) == 0x10, "ApparatusSubA8 size");

class ApparatusSubB8
{
public:
    virtual ~ApparatusSubB8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusSubB8) == 0x18, "ApparatusSubB8 size");

class ApparatusSubD0
{
public:
    virtual ~ApparatusSubD0();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusSubD0) == 0x18, "ApparatusSubD0 size");

class ApparatusSubE8
{
public:
    virtual ~ApparatusSubE8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusSubE8) == 0x18, "ApparatusSubE8 size");

class ApparatusMiscBase
    : public ApparatusSub00
    , public ApparatusSub30
    , public ApparatusSub40
    , public ApparatusSub78
    , public ApparatusSub88
    , public ApparatusSub98
    , public ApparatusSubA8
    , public ApparatusSubB8
    , public ApparatusSubD0
    , public ApparatusSubE8
{
public:
    ApparatusMiscBase();
    ~ApparatusMiscBase() override;
};
static_assert(sizeof(ApparatusMiscBase) == 0x100, "ApparatusMiscBase size");

class ApparatusQualityBase
{
public:
    ApparatusQualityBase();
    virtual ~ApparatusQualityBase();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusQualityBase) == 0x10, "ApparatusQualityBase size");

class ApparatusDescriptionBase
{
public:
    ApparatusDescriptionBase();
    virtual ~ApparatusDescriptionBase();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ApparatusDescriptionBase) == 0x10, "ApparatusDescriptionBase size");

class BGSApparatus
    : public ApparatusMiscBase
    , public ApparatusQualityBase
    , public ApparatusDescriptionBase
{
public:
    BGSApparatus();  // compared: 0x25c440
    ~BGSApparatus() override;
};
static_assert(sizeof(BGSApparatus) == 0x120, "BGSApparatus size");
