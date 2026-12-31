// Source exposure: mixed (the pinned image listing; through included headers, community declarations, CrashLogger PDB names, 2013 map names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108e4e0 BuildCollisionBox_108e4e0
// Adapted bodies: none
#include "FreeFunction_108e4e0.h"

// Allocates unaligned game-heap storage through the engine memory manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Builds a box-shaped Havok rigid body from the owner's bounds and assigns it to the owner.
void BuildCollisionBox_108e4e0(BoxOwner_108e4e0* a_self)
{
    AutoMemContext memContext(kMemContext_108e4e0);

    // subtracts the minimum bound vector from the maximum bound vector
    HkVec4_108e4e0 diff(_mm_sub_ps(_mm_loadu_ps(a_self->max100), _mm_load_ps(a_self->minF0)));
    diff.f[0] *= kExtentScale_108e4e0;
    diff.f[1] *= kExtentScale_108e4e0;
    diff.f[3] *= kExtentScale_108e4e0;
    const float radius = g_convexRadius_108e4e0;
    const HkSimdReal_108e4e0 x = diff.GetX();
    const HkSimdReal_108e4e0 y = diff.GetY();
    const HkSimdReal_108e4e0 z = diff.GetZ();
    const HkSimdReal_108e4e0 w = diff.GetW();

    HkBoxShape_108e4e0* const shape = new HkBoxShape_108e4e0(
        HkVec4_108e4e0(x.GetReal(), y.GetReal(), z.GetReal(), w.GetReal()),
        radius);

    RigidBodyCinfo_108e4e0 cinfo;
    cinfo.motionTypeFC = 4;
    cinfo.massD0 = 0.0f;
    // NOTE: original: tests the subobject address before reading its filter info.
    if (a_self->GetFilterHolder()) {
        cinfo.filterInfo00 = a_self->GetFilterInfo();
    }
    cinfo.shape08 = shape;

    BhkRigidBody_108e4e0* const body = new BhkRigidBody_108e4e0(&cinfo);
    a_self->rigidBody148 = body;
    shape->RemoveReference();
}
