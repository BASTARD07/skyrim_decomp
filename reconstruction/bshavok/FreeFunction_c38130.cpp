// Source exposure: mixed (the pinned image listing; through hkpInertiaTensorComputer_c38030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc38130 ComputeVertexInertia_c38130
// CI hash: 0xc38130 ?ComputeVertexInertia_c38130@@YAHPEBMHHMAEAUhkpMassProperties@@@Z
// Adapted bodies: none
#include "FreeFunction_c38130.h"

// The mass properties of a cloud of points that share the mass equally. Returns 1 when there is no point, else 0.
int ComputeVertexInertia_c38130(const float* a_vertices, std::int32_t a_stride, std::int32_t a_count, float a_mass, hkpMassProperties& a_out)
{
    if (a_count <= 0) {
        return 1;
    }

    VertexArray_c38130 points(a_count);
    for (int i = 0; i < a_count; ++i) {
        points[i](0) = a_vertices[0];
        points[i](1) = a_vertices[1];
        points[i](2) = a_vertices[2];
        points[i](3) = 0.0f;
        a_vertices = reinterpret_cast<const float*>(reinterpret_cast<const char*>(a_vertices) + a_stride);
    }

    a_out.mass = a_mass;
    a_out.inertia[0].quad = _mm_setzero_ps();  // clears a whole column
    a_out.inertia[1].quad = _mm_setzero_ps();  // clears a whole column
    a_out.inertia[2].quad = _mm_setzero_ps();  // clears a whole column
    a_out.centerOfMass.quad = _mm_setzero_ps();  // clears all four numbers

    const float share = 1.0f / static_cast<float>(a_count);
    const float pointMass = share * a_mass;
    for (int i = 0; i < a_count; ++i) {
        _mm_store_ps(&a_out.centerOfMass(0), _mm_add_ps(a_out.centerOfMass.quad, points[i].quad));  // adds all lanes at once
    }
    a_out.centerOfMass.quad = _mm_mul_ps(a_out.centerOfMass.quad, _mm_set1_ps(share));  // the sum becomes the average

    for (int i = 0; i < a_count; ++i) {
        const float x = points[i](0) - a_out.centerOfMass(0);
        const float y = points[i](1) - a_out.centerOfMass(1);
        const float z = points[i](2) - a_out.centerOfMass(2);
        a_out.inertia[0](0) += (y * y + z * z) * pointMass;
        a_out.inertia[1](1) += (x * x + z * z) * pointMass;
        a_out.inertia[2](2) += (x * x + y * y) * pointMass;
        a_out.inertia[1](0) -= x * y * pointMass;
        a_out.inertia[0](1) -= x * y * pointMass;
        a_out.inertia[2](0) -= x * z * pointMass;
        a_out.inertia[0](2) -= x * z * pointMass;
        a_out.inertia[1](2) -= y * z * pointMass;
        a_out.inertia[2](1) -= y * z * pointMass;
    }
    return 0;
}
