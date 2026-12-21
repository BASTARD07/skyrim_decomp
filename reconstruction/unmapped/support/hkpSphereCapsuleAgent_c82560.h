// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSphereCapsuleAgent: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSphereCapsuleAgent::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter, hkMemoryAllocator, hkpContactMgr, hkpCollisionAgentBase, g_hkMemoryTlsIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_dwTlsIndex);

extern std::uint32_t g_hkMemoryTlsIndex;

class hkpContactMgr;

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();             // 00
    virtual void* blockAlloc(std::int32_t a_numBytes);  // 01
};

class hkMemoryRouter
{
public:
    std::uint8_t pad00[0x58];      // 00
    hkMemoryAllocator* temp;       // 58
};
static_assert(offsetof(hkMemoryRouter, temp) == 0x58, "hkMemoryRouter::temp offset");

class hkpCollisionAgentBase
{
public:
    virtual ~hkpCollisionAgentBase();  // external

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t pad0C;            // 0C
    hkpContactMgr* contactMgr;      // 10

    explicit hkpCollisionAgentBase(hkpContactMgr* a_mgr)
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
        contactMgr = a_mgr;
    }
};

class hkpSphereCapsuleAgent : public hkpCollisionAgentBase
{
public:
    static hkpSphereCapsuleAgent* Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr);  // compared: 0xc82560

    std::uint16_t unk18;            // 18
    std::uint8_t pad1A[0x06];       // 1A

    explicit hkpSphereCapsuleAgent(hkpContactMgr* a_mgr) :
        hkpCollisionAgentBase(a_mgr)
    {
        unk18 = 0xFFFF;
    }
};
static_assert(sizeof(hkpSphereCapsuleAgent) == 0x20, "hkpSphereCapsuleAgent size");
static_assert(offsetof(hkpSphereCapsuleAgent, memSizeAndFlags) == 0x08, "memSizeAndFlags offset");
static_assert(offsetof(hkpSphereCapsuleAgent, contactMgr) == 0x10, "contactMgr offset");
static_assert(offsetof(hkpSphereCapsuleAgent, unk18) == 0x18, "unk18 offset");
