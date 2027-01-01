// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiAVObject, NiAVObject::SetMotionType: CRASHLOGGER_PDB(59818@2026.10.24)
// Projectile::Function7fe510, bhkSimpleShapePhantom::Function1047f70, RunCollisionCommandE, kKeyframedMotion: GUESS(low)
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm_2e1810.h, which names its own source
// Projectile: CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit the class name was inferred
#pragma once

#include "Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

// The motion type the projectile's node is put in: keyframed, so the game drives the node instead
// of Havok. The call site passes this value.
constexpr std::uint32_t kKeyframedMotion = 4;

class NiAVObject
{
public:
    // Hands a motion type to the collision objects under the node and reports whether it ran.
    bool SetMotionType(std::uint32_t a_motionType, bool a_includeChildren, bool a_force, bool a_activate);
};

// Hands one collision command to the collision objects of a node; returns whether it ran.
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);

// The object the projectile keeps at +0xE8, whose teardown is the callee the cell unit also
// detaches rigid bodies with.
// bhkSimpleShapePhantom: CRASHLOGGER_PDB(59818@2026.10.24); called CollisionBody in the draft
// CollisionBody::Function1047f70: GUESS(low); for the draft of this unit, called bhkSimpleShapePhantom::Function1047f70 here
class bhkSimpleShapePhantom
{
public:
    void Function1047f70(NiAVObject* a_node, bool a_flag);
};
