// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CopyScaledPose_ac9010, scale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BoneTransform_ac9010, CopyBytes_ac9010, ScalePose_ac9010, g_otherScale_ac9010, g_usualScale_ac9010, translation, rotation, a_other, a_count, a_source, a_target, a_factor, a_bytes, a_scale, a_pose, kTransformSize_ac9010: GUESS(low); the bones of a pose that are copied and scaled
#pragma once

#include <cstdint>

// Where a bone is.
struct BoneTransform_ac9010 {
    float translation[4];  // 00
    float rotation[4];     // 10
    float scale[4];        // 20
};

extern float g_otherScale_ac9010;  // data: 0x325bb84
extern float g_usualScale_ac9010;  // data: 0x20be160

void CopyBytes_ac9010(void* a_target, const void* a_source, std::uint32_t a_bytes);                 // callee at 0xaa5f70
void ScalePose_ac9010(float a_scale, BoneTransform_ac9010* a_pose, std::uint32_t a_count);  // callee at 0xbf06e0

void CopyScaledPose_ac9010(bool a_other, std::uint32_t a_count, const BoneTransform_ac9010* a_source, BoneTransform_ac9010* a_target, float a_factor);  // compared: 0xac9010
