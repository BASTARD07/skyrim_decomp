// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, BSFixedString::ctor, BSFixedString::~BSFixedString, NiPSysModifier, NiPSysModifier::Functionfa12f0: CRASHLOGGER_PDB(59818@2026.10.24)
// Vectors, g_defaultVectors: GUESS(low); member offsets read from the compared body
// BSParentVelocityModifier: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();
    const char* value;  // 00
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();
    NiPSysModifier(const BSFixedString& a_name, std::uint32_t a_order);
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "modifier size");

class BSParentVelocityModifier : public NiPSysModifier
{
public:
    BSParentVelocityModifier();

    std::uint32_t flags;      // 30
    std::uint32_t unknown34;  // 34
    std::uint32_t count;      // 38
    struct Vectors
    {
        float first[3];
        float second[3];
    } vectors;  // 3C
};
static_assert(sizeof(BSParentVelocityModifier) == 0x58, "parent velocity modifier size");
static_assert(offsetof(BSParentVelocityModifier, vectors) == 0x3C, "vectors offset");

extern float g_defaultVectors[3];
