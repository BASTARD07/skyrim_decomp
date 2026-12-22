// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESObjectACTI: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiBoundAnimBase, ActiNameCompBase, ActiNameString, ActiFullNameBase, ActiModelBase, ActiDestructBase, ActiOpenCloseBase, ActiKeywordBase, SetFormFlag, formType1A, name08, fieldA8, fieldB0, fieldB8, fieldC0, unk00, unk08, unk1B, unk48, unk80, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActiBoundAnimBase
{
public:
    ActiBoundAnimBase();           // external: 0x2790a0
    virtual ~ActiBoundAnimBase();  // external: 0x279110

    void SetFormFlag(bool a_set);  // external: 0x1e60b0

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(ActiBoundAnimBase) == 0x30, "ActiBoundAnimBase size");

class ActiNameCompBase
{
public:
    ActiNameCompBase() {}
    virtual ~ActiNameCompBase();  // external: 0x146400
};
static_assert(sizeof(ActiNameCompBase) == 0x08, "ActiNameCompBase size");

struct ActiNameString
{
    ActiNameString();  // external: 0x20d030

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(ActiNameString) == 0x08, "ActiNameString size");

class ActiFullNameBase : public ActiNameCompBase
{
public:
    ActiFullNameBase() : ActiNameCompBase(), name08() {}
    ~ActiFullNameBase() override;  // external: 0x14c680

    ActiNameString name08;  // 08
};
static_assert(sizeof(ActiFullNameBase) == 0x10, "ActiFullNameBase size");

class ActiModelBase
{
public:
    ActiModelBase();           // external: 0x1ecce0
    virtual ~ActiModelBase();  // external: 0x1ecd30

    std::uint8_t unk48[0x30];  // 08
};
static_assert(sizeof(ActiModelBase) == 0x38, "ActiModelBase size");

class ActiDestructBase
{
public:
    ActiDestructBase();           // external: 0x1d26d0
    virtual ~ActiDestructBase();  // external: 0x1d26f0

    std::uint8_t unk80[0x08];  // 08
};
static_assert(sizeof(ActiDestructBase) == 0x10, "ActiDestructBase size");

class ActiOpenCloseBase
{
public:
    ActiOpenCloseBase() {}
    virtual ~ActiOpenCloseBase();  // external: 0x27ac80
};
static_assert(sizeof(ActiOpenCloseBase) == 0x08, "ActiOpenCloseBase size");

class ActiKeywordBase
{
public:
    ActiKeywordBase();           // external: 0x1d85e0
    virtual ~ActiKeywordBase();  // external: 0x1d8600

    std::uint8_t unk98[0x10];  // 08
};
static_assert(sizeof(ActiKeywordBase) == 0x18, "ActiKeywordBase size");

// Activator base form that initializes its form components, sets form type 0x18, and clears trailing fields.
class TESObjectACTI :
    public ActiBoundAnimBase,
    public ActiFullNameBase,
    public ActiModelBase,
    public ActiDestructBase,
    public ActiOpenCloseBase,
    public ActiKeywordBase
{
public:
    TESObjectACTI();  // compared: 0x279580
    ~TESObjectACTI() override;

    std::uint64_t fieldA8;  // A8
    std::uint64_t fieldB0;  // B0
    std::uint64_t fieldB8;  // B8
    std::uint16_t fieldC0;  // C0
};
static_assert(offsetof(TESObjectACTI, formType1A) == 0x1A, "TESObjectACTI::formType1A offset");
static_assert(offsetof(TESObjectACTI, fieldA8) == 0xA8, "TESObjectACTI::fieldA8 offset");
static_assert(offsetof(TESObjectACTI, fieldC0) == 0xC0, "TESObjectACTI::fieldC0 offset");
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");
