// Source exposure: mixed (the pinned image listing; through hkpMouseSpringAction_b99e20.h and VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc392a0 Diagonalize_c392a0
// CI hash: 0xc392a0 ?Diagonalize_c392a0@@YAXAEAUhkMatrix3_b99e20@@0@Z
// Adapted bodies: none
#include "FreeFunction_c392a0.h"

// Turns a symmetric matrix into a diagonal one by at most five Jacobi rotations, and gives the axes it is diagonal in.
void Diagonalize_c392a0(hkMatrix3_b99e20& a_tensor, hkMatrix3_b99e20& a_axes)
{
    constexpr int   kMaxRotations = 5;
    constexpr float kSmallest = FLT_EPSILON * FLT_EPSILON;

    a_axes.SetDiagonal(1.0f);
    for (int rotationsLeft = kMaxRotations; rotationsLeft > 0; --rotationsLeft) {
        // Find the number outside the diagonal with the largest square.
        int   q = 1;
        int   p = 0;
        float largest = a_tensor.columns[0](1) * a_tensor.columns[0](1);
        const float xz = a_tensor.columns[0](2) * a_tensor.columns[0](2);
        if (xz > largest) {
            largest = xz;
            q = 2;
        }
        const float yz = a_tensor.columns[1](2) * a_tensor.columns[1](2);
        if (yz > largest) {
            q = 2;
            largest = yz;
            p = 1;
        }
        if (largest < kSmallest) {
            break;
        }

        // The rotation in the plane of the two axes that makes that number zero.
        const float ratio = (a_tensor.columns[q](q) - a_tensor.columns[p](p)) / (a_tensor.columns[p](q) * 2.0f);
        const float sign = ratio > 0.0f ? 1.0f : -1.0f;
        const float tangent = sign / (std::fabs(ratio) + std::sqrt(ratio * ratio + 1.0f));
        const float cosine = 1.0f / std::sqrt(tangent * tangent + 1.0f);
        const float sine = cosine * tangent;

        hkMatrix3_b99e20 rotation;
        rotation.SetDiagonal(1.0f);
        rotation.columns[p](p) = cosine;
        rotation.columns[q](q) = cosine;
        rotation.columns[q](p) = -sine;
        rotation.columns[p](q) = sine;
        hkMatrix3_b99e20 product;
        product.SetProduct(rotation, a_tensor);
        rotation.columns[q](p) = sine;
        rotation.columns[p](q) = -sine;
        a_tensor.SetProduct(product, rotation);
        product.SetProduct(a_axes, rotation);
        a_axes.columns[0].quad = product.columns[0].quad;
        a_axes.columns[1].quad = product.columns[1].quad;
        a_axes.columns[2].quad = product.columns[2].quad;
    }

    // Take the rounding errors out of the axes: each one at right angles to the others, with length 1.
    VectorDirection::Normalize3(a_axes.columns[0]);
    const __m128 third = a_axes.columns[2].quad;
    a_axes.columns[1].quad = CrossProduct(third, a_axes.columns[0].quad);
    VectorDirection::Normalize3(a_axes.columns[1]);
    const __m128 second = a_axes.columns[1].quad;
    a_axes.columns[2].quad = CrossProduct(a_axes.columns[0].quad, second);
    VectorDirection::Normalize3(a_axes.columns[2]);
}
