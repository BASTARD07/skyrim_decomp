// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa5260 hkQuaternion::Set
// CI hash: 0xaa5260 ?Set@hkQuaternion@@QEAAXAEAY02$$CBUhkVector4@@@Z
// Adapted bodies: none.
#include "hkQuaternion_aa5260.h"

// Recover a unit quaternion from the three columns of a rotation.
void hkQuaternion::Set(const RotationColumns& a_rotation)
{
    const auto& m = a_rotation;
    const float trace = m[0](0) + m[1](1) + m[2](2);
    hkVector4 result;
    if (trace > 0.0f) {
        const float root = std::sqrt(trace + 1.0f);
        const float scale = 0.5f / root;
        result(0) = (m[1](2) - m[2](1)) * scale;
        result(1) = (m[2](0) - m[0](2)) * scale;
        result(2) = (m[0](1) - m[1](0)) * scale;
        result(3) = root * 0.5f;
    } else {
        const int next[] = { 1, 2, 0 };
        int i = 0;
        if (m[1](1) > m[0](0)) {
            i = 1;
        }
        if (m[2](2) > m[i](i)) {
            i = 2;
        }
        const int j = next[i];
        const int k = next[j];
        const float root = std::sqrt(m[i](i) - (m[j](j) + m[k](k)) + 1.0f);
        const float scale = 0.5f / root;
        result(i) = root * 0.5f;
        result(3) = (m[j](k) - m[k](j)) * scale;
        result(j) = (m[i](j) + m[j](i)) * scale;
        result(k) = (m[i](k) + m[k](i)) * scale;
    }
    vec = result;
}
