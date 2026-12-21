// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original; target observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBackfaceContactListener, bhkContactListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkBackfaceContactListener::ContactPointCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// ContactBody, ContactPointEvent, ContactProperties, BodyOverlapsContact, shapeCount, keys, bodies, properties, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One of the two bodies in a contact; its shape count at 0x139 gates the key lookup.
struct ContactBody
{
    std::uint8_t unk00[0x20];
    std::uint8_t shapeData[0x119];  // 20
    std::uint8_t shapeCount;        // 139
};
static_assert(offsetof(ContactBody, shapeCount) == 0x139, "shapeCount offset");

struct ContactProperties
{
    std::uint8_t unk00[0x13];
    std::uint8_t flags;  // 13
};

struct ContactManifoldData
{
    std::uint8_t unk00[0x10];
    std::uint8_t normal[0x10];  // 10
};

// The contact point event handed to the listener.
struct ContactPointEvent
{
    std::uint8_t         unk00[0x8];
    ContactBody*         bodyA;       // 08
    ContactBody*         bodyB;       // 10
    std::uint8_t         unk18[0x10];
    ContactManifoldData* manifold;    // 28
    ContactProperties*   properties;  // 30
    std::uint8_t         unk38[0x18];
    const std::uint32_t* keys;        // 50
};
static_assert(offsetof(ContactPointEvent, manifold) == 0x28, "manifold offset");
static_assert(offsetof(ContactPointEvent, properties) == 0x30, "properties offset");
static_assert(offsetof(ContactPointEvent, keys) == 0x50, "keys offset");

// external; the test at 0x1094350
bool BodyOverlapsContact(void* a_shapeData, void* a_normal, bool a_backface, const std::uint32_t* a_keys);

class bhkContactListener
{
public:
    virtual ~bhkContactListener() = default;  // 00
};

class bhkBackfaceContactListener : public bhkContactListener
{
public:
    virtual ~bhkBackfaceContactListener() = default;  // 00
    virtual void ContactPointCallback(ContactPointEvent& a_event);  // compared: 0x10942c0
};
