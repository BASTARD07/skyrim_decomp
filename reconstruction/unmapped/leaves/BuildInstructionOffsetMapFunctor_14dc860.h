// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BuildInstructionOffsetMapFunctor: CRASHLOGGER_PDB(59818@2026.10.24); the class whose deleting destructor this is
// FunctorBase14dc860, FunctorMember14dc860, unk00, unk08, unk18, unk20: GUESS(low) STANDIN; a base and a member whose destructors are called
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

class FunctorBase14dc860
{
public:
    FunctorBase14dc860();
    virtual ~FunctorBase14dc860();  // 00, callee at 0x14a33f0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(FunctorBase14dc860) == 0x18, "FunctorBase14dc860 size");

class FunctorMember14dc860
{
public:
    ~FunctorMember14dc860();  // callee at 0x14dc490

    std::uint64_t unk00;  // 00
};

class BuildInstructionOffsetMapFunctor : public FunctorBase14dc860
{
public:
    BuildInstructionOffsetMapFunctor();  // emission helper, not compared

    FunctorMember14dc860 unk18;        // 18
    std::uint8_t         unk20[0x20];  // 20
};
static_assert(offsetof(BuildInstructionOffsetMapFunctor, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(BuildInstructionOffsetMapFunctor) == 0x40, "the size the deleting destructor frees");
