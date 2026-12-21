// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xc81030 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// hkpPhantomAgent: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpPhantomAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShape, hkpCdBody, hkpContactMgr, hkpCollisionAgent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpShape
{
    std::uint8_t unknown00[0x18];  // 00
    std::uint32_t type;            // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");

struct hkpCdBody
{
    const hkpShape* shape;        // 00
    std::uint8_t unknown08[0x10]; // 08
    const hkpCdBody* parent;      // 18
};
static_assert(offsetof(hkpCdBody, shape) == 0x00, "hkpCdBody::shape offset");
static_assert(offsetof(hkpCdBody, parent) == 0x18, "hkpCdBody::parent offset");

class hkpContactMgr;

class hkpCollisionAgent
{
public:
    virtual ~hkpCollisionAgent();  // 00

    std::uint32_t type;          // 08
    std::uint32_t pad0C;         // 0C
    hkpContactMgr* contactMgr;   // 10
};
static_assert(offsetof(hkpCollisionAgent, type) == 0x08, "type offset");
static_assert(offsetof(hkpCollisionAgent, contactMgr) == 0x10, "contactMgr offset");
static_assert(sizeof(hkpCollisionAgent) == 0x18, "hkpCollisionAgent size");

class hkpPhantomAgent : public hkpCollisionAgent
{
public:
    hkpPhantomAgent(const hkpCdBody* a_bodyA, const hkpCdBody* a_bodyB, hkpContactMgr* a_mgr);  // compared: 0xc81030

    const hkpCdBody* rootA;        // 18
    const hkpCdBody* rootB;        // 20
    std::uint8_t unknown28[0x10];  // 28
    std::uint32_t shapeTypeA;      // 38
    std::uint32_t shapeTypeB;      // 3C
};
static_assert(offsetof(hkpPhantomAgent, rootA) == 0x18, "rootA offset");
static_assert(offsetof(hkpPhantomAgent, rootB) == 0x20, "rootB offset");
static_assert(offsetof(hkpPhantomAgent, shapeTypeA) == 0x38, "shapeTypeA offset");
static_assert(offsetof(hkpPhantomAgent, shapeTypeB) == 0x3C, "shapeTypeB offset");
