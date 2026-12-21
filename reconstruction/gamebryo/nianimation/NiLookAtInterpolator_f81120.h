// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiLookAtInterpolator, NiLookAtInterpolator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLookAtInterpolatorBase, LookAtTargetName, LookAtChildPtr, gEmptyTargetName, Assign, targetName, children, value, ptr, unk08, unk18, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gEmptyTargetName[];

struct LookAtTargetName
{
    ~LookAtTargetName();

    void Assign(const char* name);

    const char* value;
};
static_assert(sizeof(LookAtTargetName) == 0x08, "LookAtTargetName size");

struct LookAtChildPtr
{
    ~LookAtChildPtr();

    void* ptr;
};
static_assert(sizeof(LookAtChildPtr) == 0x08, "LookAtChildPtr size");

class NiLookAtInterpolatorBase
{
public:
    virtual ~NiLookAtInterpolatorBase();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(NiLookAtInterpolatorBase) == 0x18, "NiLookAtInterpolatorBase size");

class NiLookAtInterpolator : public NiLookAtInterpolatorBase
{
public:
    ~NiLookAtInterpolator() override;  // deleting dtor compared: 0xf81120

    std::uint8_t unk18[0x10];
    LookAtTargetName targetName;
    std::uint8_t unk30[0x20];
    LookAtChildPtr children[3];
};
static_assert(offsetof(NiLookAtInterpolator, targetName) == 0x28, "NiLookAtInterpolator::targetName offset");
static_assert(offsetof(NiLookAtInterpolator, children) == 0x50, "NiLookAtInterpolator::children offset");
static_assert(sizeof(NiLookAtInterpolator) == 0x68, "NiLookAtInterpolator size");
