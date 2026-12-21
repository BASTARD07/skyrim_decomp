// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxBoxAgent, hkpBoxBoxAgent::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, hkpProcessCollisionInput, hkpContactMgr, hkpCollisionAgent, hkpBoxBoxManifold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HavokMemoryAllocator, HavokMemoryRouter, g_havokMemoryTlsSlot, CreateGskfAgent,
// BlockAlloc, radius, shape, tolerance, memSizeAndFlags, referenceCount, contactMgr,
// manifold, unknown00, unknown18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_tlsIndex);  // external: 0x17c8418
extern "C" unsigned long g_havokMemoryTlsSlot;                                           // external: 0x325a844

class HavokMemoryAllocator
{
public:
    virtual ~HavokMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes);  // slot 1 (+0x08)
};

struct HavokMemoryRouter
{
    std::uint8_t unknown00[0x58];   // 00
    HavokMemoryAllocator* heap58;   // 58
};
static_assert(offsetof(HavokMemoryRouter, heap58) == 0x58, "HavokMemoryRouter::heap58 offset");

struct hkpConvexShape
{
    std::uint8_t unknown00[0x3C];  // 00
    float radius;                  // 3C
};
static_assert(offsetof(hkpConvexShape, radius) == 0x3C, "hkpConvexShape::radius offset");

struct hkpCdBody
{
    const hkpConvexShape* shape;  // 00
};

struct hkpProcessCollisionInput
{
    std::uint8_t unknown00[0x10];  // 00
    float tolerance;               // 10
};
static_assert(offsetof(hkpProcessCollisionInput, tolerance) == 0x10, "hkpProcessCollisionInput::tolerance offset");

class hkpContactMgr;

struct hkpBoxBoxManifold
{
    hkpBoxBoxManifold();  // external: 0xc90140

    std::uint8_t unknown00[0x40];  // 00
};
static_assert(sizeof(hkpBoxBoxManifold) == 0x40, "hkpBoxBoxManifold size");

class hkpCollisionAgent
{
public:
    explicit hkpCollisionAgent(hkpContactMgr* a_mgr)
        : memSizeAndFlags(0xFFFFU)
        , referenceCount(1)
        , contactMgr(a_mgr)
    {
    }

    virtual ~hkpCollisionAgent();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t pad0C;            // 0C
    hkpContactMgr* contactMgr;      // 10
    std::uint8_t unknown18[0x08];   // 18
};
static_assert(sizeof(hkpCollisionAgent) == 0x20, "hkpCollisionAgent size");

class hkpBoxBoxAgent : public hkpCollisionAgent
{
public:
    explicit hkpBoxBoxAgent(hkpContactMgr* a_mgr)
        : hkpCollisionAgent(a_mgr)
        , manifold()
    {
    }

    virtual ~hkpBoxBoxAgent() override;

    static hkpCollisionAgent* Create(
        const hkpCdBody& a_bodyA,
        const hkpCdBody& a_bodyB,
        const hkpProcessCollisionInput& a_input,
        hkpContactMgr* a_mgr);  // compared: 0xc7a280

    hkpBoxBoxManifold manifold;  // 20
};
static_assert(offsetof(hkpBoxBoxAgent, manifold) == 0x20, "hkpBoxBoxAgent::manifold offset");
static_assert(sizeof(hkpBoxBoxAgent) == 0x60, "hkpBoxBoxAgent size");

hkpCollisionAgent* CreateGskfAgent(
    const hkpCdBody& a_bodyA,
    const hkpCdBody& a_bodyB,
    const hkpProcessCollisionInput& a_input,
    hkpContactMgr* a_mgr);  // external: 0xcc37f0
