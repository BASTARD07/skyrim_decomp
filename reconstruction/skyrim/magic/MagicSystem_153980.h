// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MagicSystem, MagicSystem::GetMagicItemDescription: CRASHLOGGER_PDB(59818@2026.10.24)
// DescriptionFunctorBase, DescriptionFunctor, DescribableMagicItem, a_out, a_item, a_tagStart, a_tagEnd: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class DescriptionFunctorBase
{
public:
    DescriptionFunctorBase() : unk08(0), unk0C(0) {}
    virtual ~DescriptionFunctorBase() {}

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class DescriptionFunctor : public DescriptionFunctorBase
{
public:
    DescriptionFunctor(void* a_out, const char* a_tagStart, const char* a_tagEnd)
        : out(a_out), tagStart(a_tagStart), tagEnd(a_tagEnd), unk28(false)
    {
    }
    ~DescriptionFunctor() override {}

    void* out;             // 10
    const char* tagStart;  // 18
    const char* tagEnd;    // 20
    bool unk28;            // 28
};
static_assert(offsetof(DescriptionFunctor, out) == 0x10, "out offset");
static_assert(offsetof(DescriptionFunctor, unk28) == 0x28, "unk28 offset");

class DescribableMagicItem
{
public:
    void Traverse(DescriptionFunctorBase& a_functor);  // compared callee: 0x151d10
};

class MagicSystem
{
public:
    static void GetMagicItemDescription(void* a_out, DescribableMagicItem* a_item, const char* a_tagStart, const char* a_tagEnd);
};
