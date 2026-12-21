// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryRouter: CRASHLOGGER_PDB(59818@2026.10.24)
// NewHavokBody, NewHavokBody::ChangeMotionType, g_hkMemoryRouterTlsSlot, hkMemoryRouter::heap: GUESS(low)
// GetShape, GetLocalAabb, GetSpeedLimit, g_hkUFloat8Values, g_identityTransform, g_minBodyExtent, g_highSpeedThreshold: GUESS(low)
#pragma once

#include "../../../../reconstruction/bshavok/bhkRigidBody_10572a0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of the thread's memory router: only the heap allocator at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // rva: 0x325a844

// A Havok body as the wrapper creates it.
class NewHavokBody : public hkpRigidBody
{
public:
    explicit NewHavokBody(const HavokBodySettings& a_cinfo);  // callee at 0xb4c880

    // Havok objects come from the thread's heap and remember their size.
    static void* operator new(std::size_t a_size)
    {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        hkReferencedObject* object = static_cast<hkReferencedObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const std::uint16_t taggedSize = static_cast<hkReferencedObject*>(a_ptr)->memSizeAndFlags;
        const int size = taggedSize == 0xFFFF ? static_cast<int>(a_size) : taggedSize;
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->heap->BlockFree(a_ptr, size);
    }

    void ChangeMotionType(BodyMotionType a_type, std::int32_t a_activation, std::int32_t a_updateFilter);  // callee at 0xb4d3f0
};

extern const hkTransform g_identityTransform;     // rva: 0x325a850
extern const float       g_hkUFloat8Values[256];  // rva: 0x19ba8c0, the values an 8-bit float stands for
extern float             g_minBodyExtent;         // rva: 0x20d1754
extern float             g_highSpeedThreshold;    // rva: 0x333651c

// The body's Havok shape, or null without a body.
inline const hkpShape* GetShape(const bhkRigidBody& a_body)
{
    const hkpLinkedCollidable* collidable = a_body.GetCollidable();
    return collidable ? static_cast<const hkpShape*>(collidable->m_shape) : nullptr;
}

// The bounds of the shape in its own space, or a tiny box without a shape.
inline void GetLocalAabb(const bhkRigidBody& a_body, hkAabb& a_outAabb)
{
    if (const hkpShape* shape = GetShape(a_body)) {
        shape->GetAabbImpl(g_identityTransform, 0.001f, a_outAabb);
    } else {
        a_outAabb.min = _mm_setr_ps(-0.001f, -0.001f, -0.001f, 0.0f);  // Havok vectors are four-float SSE values
        a_outAabb.max = _mm_setr_ps(0.001f, 0.001f, 0.001f, 0.0f);     // Havok vectors are four-float SSE values
    }
}

// The speed limit in game units, or zero without a body.
inline float GetSpeedLimit(const bhkRigidBody& a_body)
{
    const float kHavokToGame = 69.99125f;
    float       velocity = 0.0f;
    if (hkpRigidBody* body = a_body.GetHavokBody()) {
        const hkpMotion* stored = body->GetStoredMotion();
        velocity = (stored ? g_hkUFloat8Values[stored->motionState.maxLinearVelocity] : g_hkUFloat8Values[body->motion.motionState.maxLinearVelocity]) * kHavokToGame;
    }
    return velocity;
}
