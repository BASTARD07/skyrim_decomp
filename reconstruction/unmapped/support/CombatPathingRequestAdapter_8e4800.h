// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestAdapter: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathingRequestRoot, CombatPathingRequestBase, gAdapterMemState, gAdapterMemMgr, InitAdapterMemMgr, ReserveAdapterMemBlock, Create, unk08, field100, field108, unk10C, field110, field118: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

extern std::uint32_t gAdapterMemState;
extern std::uint8_t gAdapterMemMgr[];

void InitAdapterMemMgr(void* mgr, std::uint32_t* state);
void* ReserveAdapterMemBlock(void* mgr, std::size_t size, std::uint32_t alignment, bool aligned);

class CombatPathingRequestRoot
{
public:
    CombatPathingRequestRoot();
    virtual ~CombatPathingRequestRoot();

    std::uint8_t unk08[0xF8];
};
static_assert(sizeof(CombatPathingRequestRoot) == 0x100, "CombatPathingRequestRoot size");

class CombatPathingRequestBase : public CombatPathingRequestRoot
{
public:
    CombatPathingRequestBase()
        : field100(nullptr)
        , field108(FLT_MAX)
        , field110(nullptr)
    {
    }

    void* field100;
    float field108;
    std::uint32_t unk10C;
    void* field110;
};
static_assert(offsetof(CombatPathingRequestBase, field100) == 0x100, "CombatPathingRequestBase::field100 offset");
static_assert(offsetof(CombatPathingRequestBase, field108) == 0x108, "CombatPathingRequestBase::field108 offset");
static_assert(offsetof(CombatPathingRequestBase, field110) == 0x110, "CombatPathingRequestBase::field110 offset");
static_assert(sizeof(CombatPathingRequestBase) == 0x118, "CombatPathingRequestBase size");

class CombatPathingRequestAdapter : public CombatPathingRequestBase
{
public:
    static void* operator new(std::size_t size)
    {
        if (gAdapterMemState != 2) {
            InitAdapterMemMgr(gAdapterMemMgr, &gAdapterMemState);
        }
        return ReserveAdapterMemBlock(gAdapterMemMgr, size, 0, false);
    }

    CombatPathingRequestAdapter()
        : field118(nullptr)
    {
    }

    ~CombatPathingRequestAdapter() override;

    CombatPathingRequestAdapter* Create();  // compared: 0x8e4800

    void* field118;
};
static_assert(offsetof(CombatPathingRequestAdapter, field118) == 0x118, "CombatPathingRequestAdapter::field118 offset");
static_assert(sizeof(CombatPathingRequestAdapter) == 0x120, "CombatPathingRequestAdapter size");
