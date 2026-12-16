// Source exposure: mixed (local binary analysis, public names and shared allocator declarations).
// Code origin: original reconstruction from the pinned image listing; the destructor and helper are written from the measured cleanup sequence.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiBlendAccumTransformInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBlendInterpolator, ReleaseBlendStorage, unknown08, field68, a_ptr: GUESS(low) STANDIN
// Unk_14369ac98, Unk_14369a810, Unk_cde810, Unk_cde6a0: GUESS(low); allocator globals and callees from the shared header
// 0xf6b220 NiBlendAccumTransformInterpolator::IsTransformValueSupported
// 0xf6b010 NiBlendAccumTransformInterpolator::~NiBlendAccumTransformInterpolator
#include "NiBlendAccumTransformInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiBlendAccumTransformInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

NiBlendAccumTransformInterpolator::~NiBlendAccumTransformInterpolator()
{
    ReleaseBlendStorage(field68);
}
