// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1051cc0, Inner1051cc0, Node1051cc0, Slot00, Slot01, Slot02, Slot03, GetSub, unk08, kind, inner, unk08N, alt, self, GetActive, GetObject, a_node, Base1051cc0, Part1051cc0, Object1051cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The first part of the object that Function1051cc0 gives; not identified.
struct Base1051cc0 {
    virtual ~Base1051cc0();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Base1051cc0) == 0x20, "Base1051cc0 size");

// The part of it that an inner object knows.
struct Part1051cc0 {
    virtual ~Part1051cc0();
};

struct Object1051cc0 : Base1051cc0, Part1051cc0 {
};

struct Inner1051cc0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual Part1051cc0* GetSub() = 0;
    std::uint8_t unk08[0x10];
    std::uint32_t kind;
};

static_assert(offsetof(Inner1051cc0, kind) == 0x18, "kind offset");

struct Node1051cc0 {
    // The node that stands in for this one, or this one when there is none.
    Node1051cc0* GetActive() { return alt == nullptr ? this : alt; }

    // Gives the whole object that the inner object knows a part of; null without a node or for another kind.
    static Object1051cc0* GetObject(Node1051cc0* a_node)
    {
        if (a_node != nullptr && (a_node->inner->kind == 8 || a_node->inner->kind == 10)) {
            return static_cast<Object1051cc0*>(a_node->inner->GetSub());
        }
        return nullptr;
    }

    Inner1051cc0* inner;
    std::uint8_t unk08[0x10];
    Node1051cc0* alt;
};

static_assert(offsetof(Node1051cc0, inner) == 0x00, "inner offset");
static_assert(offsetof(Node1051cc0, alt) == 0x18, "alt offset");

Object1051cc0* Function1051cc0(Node1051cc0* self);  // compared: 0x1051cc0
