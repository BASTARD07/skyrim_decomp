// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionObject, NiAVObject::RecalculateWorldTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// Func38_140DB7FB0, TypeInfo105d300, SceneNode105d300, TargetNode105d300, CollisionBase105d300, g_targetTypeInfo105d300, RecalculateWorldTransform105d300: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TypeInfo105d300
{
    std::uint8_t unk00[0x08];    // +0x00
    const TypeInfo105d300* base; // +0x08
};
static_assert(offsetof(TypeInfo105d300, base) == 0x08, "TypeInfo105d300::base offset mismatch");

extern const TypeInfo105d300 g_targetTypeInfo105d300;

struct TargetNode105d300;
void RecalculateWorldTransform105d300(TargetNode105d300* a_node);

class SceneNode105d300
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual const TypeInfo105d300* GetTypeInfo() const;  // slot 2 (+0x10)

    std::uint8_t unk08[0x18];  // +0x08
    std::uint16_t flags;
};
static_assert(offsetof(SceneNode105d300, flags) == 0x20, "SceneNode105d300::flags offset mismatch");

class CollisionBase105d300
{
public:
    void Func38_base(void* a_arg);

    std::uint8_t unk00[0x10];      // +0x00
    TargetNode105d300* targetNode; // +0x10
    std::uint8_t unk18[0x08];      // +0x18
    SceneNode105d300* sceneNode;   // +0x20
};
static_assert(offsetof(CollisionBase105d300, targetNode) == 0x10, "CollisionBase105d300::targetNode offset mismatch");
static_assert(offsetof(CollisionBase105d300, sceneNode) == 0x20, "CollisionBase105d300::sceneNode offset mismatch");

inline bool IsDerivedFrom105d300(const TypeInfo105d300* a_type, const TypeInfo105d300* a_target)
{
    while (a_type != nullptr) {
        if (a_type == a_target) {
            return true;
        }
        a_type = a_type->base;
    }
    return false;
}

class bhkCollisionObject : public CollisionBase105d300
{
public:
    void Func38_140DB7FB0(void* a_arg);  // compared: 0x105d300
};
