// Source exposure: mixed (the pinned image listing; through hkpInertiaTensorComputer_c38030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ComputeVertexInertia_c38130, VertexArray_c38130, a_vertices, a_stride, a_count, a_mass, a_out: GUESS(low)
// hkpMassProperties, volume, mass, centerOfMass, inertia, hkVector4, hkArray, ReserveArray, g_containerHeapAllocator: declared and labelled in the included headers
#pragma once

#include "hkpInertiaTensorComputer_c38030.h"

// A list of points that frees its memory at the end.
struct VertexArray_c38130 : hkArray<hkVector4>
{
    // Starts with a number of points whose values are not set.
    explicit VertexArray_c38130(std::int32_t a_count)
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);  // no memory of its own yet
        ReserveExactly(*this, a_count);
        _size = a_count;
    }

    ~VertexArray_c38130()
    {
        _size = 0;
        // The sign bit says that the memory is not owned.
        if (_capacityAndFlags >= 0) {
            hkMemoryAllocator& allocator = g_containerHeapAllocator;
            allocator.BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(hkVector4)));
        }
    }

    hkVector4& operator[](std::int64_t a_index) { return _data[a_index]; }
};

int ComputeVertexInertia_c38130(const float* a_vertices, std::int32_t a_stride, std::int32_t a_count, float a_mass, hkpMassProperties& a_out);  // compared: 0xc38130
