// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_15325f0, Node_15325f0, Resource_15325f0, Release, Function15325f0, ResetNode, unk78, unk80: GUESS(low) STANDIN; original owner and names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Resource_15325f0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Release();
};

class Node_15325f0
{
public:
    // Releases any remaining resources in forward order.
    ~Node_15325f0()
    {
        if (unk00) {
            unk00->Release();
        }
        if (unk08) {
            unk08->Release();
        }
        if (unk10) {
            unk10->Release();
        }
    }

    Resource_15325f0* unk00;  // 00
    Resource_15325f0* unk08;  // 08
    Resource_15325f0* unk10;  // 10
    std::uint64_t     unk18;  // 18
};
static_assert(sizeof(Node_15325f0) == 0x20, "Node_15325f0 size");

class Obj_15325f0
{
public:
    void Function15325f0();

    std::uint8_t unk00[0x78];  // 00
    Node_15325f0* unk78;       // 78
    Node_15325f0* unk80;       // 80
};
static_assert(offsetof(Obj_15325f0, unk78) == 0x78, "Obj_15325f0::unk78 offset");
static_assert(offsetof(Obj_15325f0, unk80) == 0x80, "Obj_15325f0::unk80 offset");
