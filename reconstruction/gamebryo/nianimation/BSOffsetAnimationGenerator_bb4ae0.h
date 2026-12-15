// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSOffsetAnimationGenerator: EXE_RTTI
// sub_140AD64F0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringPtr, ctor_1409cb860, getLength: CRASHLOGGER_PDB(59818@2026.10.24)
// LeafAddressadd7d0, Address: GUESS(low) STANDIN; declaration only, body out of unit
// GeneratorBb4ae0, Unk00, Unk01: GUESS(low) STANDIN; the child object at 0x60, only its second virtual slot is called
// unk50, unk60, unk6C, unk70: GUESS(low); members at 0x50, 0x60, 0x6C and 0x70, typed by the widths this body reads
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr* ctor_1409cb860(const char* a_str);
    std::int32_t getLength() const;

    char* m_stringAndFlag;
};

class LeafAddressadd7d0
{
public:
    static void* Address();
};

class GeneratorBb4ae0
{
public:
    virtual void Unk00();
    virtual void* Unk01();
};

class BSOffsetAnimationGenerator
{
public:
    bool sub_140AD64F0(hkStringPtr* a_message);

    std::uint8_t unk00[0x50];
    void* unk50;
    std::uint8_t unk58[0x8];
    GeneratorBb4ae0* unk60;
    std::uint8_t unk68[0x4];
    float unk6C;
    float unk70;
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk6C) == 0x6C, "unk6C offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk70) == 0x70, "unk70 offset");
