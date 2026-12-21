// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: body written from the local listing of the pinned image; declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1526c20 BSLightingShaderMaterialFacegen::ClearTextures
#include "BSLightingShaderMaterialFacegen_1526c20.h"

// AssignRaw: GUESS(low); the reference-count release spelling the base's ClearTextures also uses, taking
// the incoming reference before releasing the outgoing one. No call site here passes a non-null right side.
template <class T>
inline void AssignRaw(NiPointer<T>& a_ptr, T* a_rhs)
{
    if (a_ptr._ptr != a_rhs) {
        if (a_rhs) {
            a_rhs->IncRefCount();
        }
        T* old = a_ptr._ptr;
        a_ptr._ptr = a_rhs;
        if (old) {
            old->DecRefCount();
        }
    }
}

// Runs the base clear first, then drops the three face textures this class owns.
void BSLightingShaderMaterialFacegen::ClearTextures()
{
    BSLightingShaderMaterialBase::ClearTextures();
    AssignRaw<NiSourceTexture>(tintTexture, nullptr);
    AssignRaw<NiSourceTexture>(detailTexture, nullptr);
    AssignRaw<NiSourceTexture>(subsurfaceTexture, nullptr);
}
