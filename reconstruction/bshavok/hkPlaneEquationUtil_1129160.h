// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_2_f4.cpp:175 (the edges, corners and the walk)
// Adapted bodies: hkPlaneEquationUtil::VisitedEdge::operator==, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkPlaneEquationUtil, IntersectionPoint, VisitedEdge, operator==, isNextIntersectionPoint, calculateIntersectionLine, walkAlongEdge, m_location, m_planeA, m_planeB, m_planeC, m_fromPoint, m_intersectionLineDir: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerArray, hkVector4f, m_quad, hkBool, hkArray, PointSet_11290c0: from the included headers and bshavok/PointSet_11290c0.h, labelled there
// hkOwningArray1129160, hkIndexOf, hkPushBack, a_array, a_value, a_first, a_last, a_other, a_direction, a_planeEquations, a_planeA, a_planeB, a_planeC, a_location, a_nextPoints, a_edge, a_visitedEdges, a_vertexCloud, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkMatrix3f_aab170.h"

// Adds a vector at the end of an array.
// NOTE: ContainerArray::PushBack copies by assignment, which gives other code for a vector.
inline void hkPushBack(ContainerArray<hkVector4f>& a_array, const hkVector4f& a_value)
{
    a_array.ReserveOne();
    // the new element is written as one vector
    _mm_store_ps(a_array._data[a_array._size].m_quad.m128_f32, a_value.m_quad);
    ++a_array._size;
}

// An array that gives its storage back when it is destroyed.
// NOTE: bshavok/hkgpConvexHull_10f1130.h has HeapArray for this, but it declares its own partial hkgpConvexHull, which clashes
// with the one of bshavok/hkgpConvexHull_10f3e00.h.
template <class T>
class hkOwningArray1129160 : public ContainerArray<T>
{
public:
    hkOwningArray1129160()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }

    ~hkOwningArray1129160()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
    }
};

// The place of the first element equal to a value between two places, or -1; a negative end means the end of the array.
// NOTE: ContainerArray::IndexOf has no range and gives other code here.
template <class T>
inline std::int32_t hkIndexOf(const ContainerArray<T>& a_array, const T& a_value, std::int32_t a_first = 0, std::int32_t a_last = -1)
{
    if (a_last < 0) {
        a_last = a_array._size;
    }
    for (std::int32_t i = a_first; i < a_last; ++i) {
        if (a_array._data[i] == a_value) {
            return i;
        }
    }
    return -1;
}

// Builds the corners of a shape that is given by its planes.
class hkPlaneEquationUtil
{
public:
    // A corner: the place where three planes meet.
    struct IntersectionPoint
    {
        hkVector4f   m_location;  // 00
        std::int32_t m_planeA;    // 10
        std::int32_t m_planeB;    // 14
        std::int32_t m_planeC;    // 18
    };

    // An edge between two planes that has been walked, with the corner it starts at and its direction.
    struct VisitedEdge
    {
        // The same two planes, in either order.
        bool operator==(const VisitedEdge& a_other) const
        {
            return (m_planeA == a_other.m_planeA && m_planeB == a_other.m_planeB) ||
                   (m_planeB == a_other.m_planeA && m_planeA == a_other.m_planeB);
        }

        std::int32_t       m_planeA;               // 00
        std::int32_t       m_planeB;               // 04
        IntersectionPoint* m_fromPoint;            // 08
        hkVector4f         m_intersectionLineDir;  // 10
    };

    static hkBool isNextIntersectionPoint(const hkVector4f& a_direction, const hkArray<hkVector4f>& a_planeEquations, std::int32_t a_planeA,
        std::int32_t a_planeB, const hkVector4f& a_location, ContainerArray<IntersectionPoint>& a_nextPoints);  // callee at 0x1128e30

    // Merged as PointSet_11290c0::Function11290c0, whose points pointer is the data pointer of this array.
    static void calculateIntersectionLine(const hkArray<hkVector4f>& a_planeEquations, std::int32_t a_planeA, std::int32_t a_planeB,
        std::int32_t a_planeC, hkVector4f& a_direction);  // callee at 0x11290c0

    // Follows an edge to its next corner, records that corner and walks on along the edges that leave it.
    static void walkAlongEdge(VisitedEdge& a_edge, const hkArray<hkVector4f>& a_planeEquations,
        ContainerArray<VisitedEdge>& a_visitedEdges, ContainerArray<hkVector4f>& a_vertexCloud);
};
static_assert(sizeof(hkPlaneEquationUtil::IntersectionPoint) == 0x20, "IntersectionPoint size");
static_assert(sizeof(hkPlaneEquationUtil::VisitedEdge) == 0x20, "VisitedEdge size");
