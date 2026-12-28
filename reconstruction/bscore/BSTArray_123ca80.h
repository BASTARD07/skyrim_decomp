// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element123ca80, Key123ca80, key, navmesh, triangle, edge, a_other: GUESS(low) STANDIN; only what the compared functions show is known
// BSNavmesh: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; only named here
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

class BSNavmesh;

// The first two members, a class of its own. The copy constructor is written out: the image copies the members one by one, not in blocks.
struct Key123ca80
{
    Key123ca80(const Key123ca80& a_other) :
        navmesh(a_other.navmesh),
        triangle(a_other.triangle)
    {
    }

    bool operator==(const Key123ca80& a_other) const
    {
        return navmesh == a_other.navmesh && triangle == a_other.triangle;
    }

    const BSNavmesh* navmesh;   // 00
    std::uint16_t    triangle;  // 08
};
static_assert(sizeof(Key123ca80) == 0x10, "Key123ca80 size");

// guess: a portal, an edge of a triangle of a navmesh. The key and the edge both decide whether two elements are equal.
struct Element123ca80
{
    bool operator==(const Element123ca80& a_other) const
    {
        return key == a_other.key && edge == a_other.edge;
    }

    Key123ca80   key;   // 00
    std::int32_t edge;  // 10
};
static_assert(sizeof(Element123ca80) == 0x18, "the step between two elements");
