// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CopyScaledPose_ac9010.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xac9010 CopyScaledPose_ac9010
// CI hash: 0xac9010 ?CopyScaledPose_ac9010@@YAX_NIPEBUBoneTransform_ac9010@@PEAU1@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:397
// Adapted bodies: CopyScaledPose_ac9010.
#include "FreeFunction_ac9010.h"

// The size of a bone in a pose.
constexpr std::uint32_t kTransformSize_ac9010 = sizeof(BoneTransform_ac9010);

// Copies the bones of a pose and scales the copy.
void CopyScaledPose_ac9010(bool a_other, std::uint32_t a_count, const BoneTransform_ac9010* a_source, BoneTransform_ac9010* a_target, float a_factor)
{
    if (!a_target) {
        return;
    }
    if (!a_source) {
        return;
    }
    float scale = a_other ? g_otherScale_ac9010 : g_usualScale_ac9010;
    CopyBytes_ac9010(a_target, a_source, a_count * kTransformSize_ac9010);
    scale *= a_factor;
    ScalePose_ac9010(scale, a_target, a_count);
}
