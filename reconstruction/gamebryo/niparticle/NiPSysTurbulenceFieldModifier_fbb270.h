// Source exposure: mixed (the pinned image listing; stand-in shapes local to this unit).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier selected surface is a local stand-in (see below).
// NiPSysTurbulenceFieldModifier, NiPSysTurbulenceFieldModifier::Functionfbb270: GUESS(low)
// NiPSysFieldModifier, its ctor, MemoryManager, HeapBase, MemoryScope, MemoryTLS: GUESS(low) STANDIN; factory allocation, base construction and the TLS scope (value 0x42) inferred from the listing
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00480000_o2.cpp:32892 resembles MemoryScope::~MemoryScope (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include <cfloat>

extern __declspec(thread) std::uint32_t MemoryTLS;
struct MemoryScope
{
    std::uint32_t saved;
    MemoryScope() : saved(MemoryTLS) { MemoryTLS = 0x42; }
    ~MemoryScope() { MemoryTLS = saved; }
};

class MemoryManager
{
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, int a_arg1, bool a_arg2);
};

struct HeapBase
{
    static void* operator new(std::size_t a_size)
    {
        if (MemoryManager::initState != 2)
            MemoryManager::instance.EnsureInit(&MemoryManager::initState);
        return MemoryManager::instance.Allocate(a_size, 0, false);
    }
};

// NiPSysFieldModifier: GUESS(low) STANDIN; polymorphic base of 0x50 bytes with the ctor at 0xfc12a0
class NiPSysFieldModifier : public HeapBase
{
public:
    NiPSysFieldModifier();
    virtual ~NiPSysFieldModifier();
    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier stand-in size");

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysTurbulenceFieldModifier();
    static NiPSysTurbulenceFieldModifier* Functionfbb270();  // compared: 0xfbb270

    std::uint32_t unk50;     // 50
    float unk54;             // 54
    float unk58;             // 58
    std::uint8_t unk5C[4];   // 5C
};
static_assert(sizeof(NiPSysTurbulenceFieldModifier) == 0x60, "NiPSysTurbulenceFieldModifier size");
