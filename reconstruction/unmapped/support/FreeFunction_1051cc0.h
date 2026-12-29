// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1051cc0, Inner1051cc0, Node1051cc0, Slot00, Slot01, Slot02, Slot03, GetSub, unk08, kind, inner, unk08N, alt, self, GetActive, GetInterface, a_node, sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1051cc0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void* GetSub() = 0;
    std::uint8_t unk08[0x10];
    std::uint32_t kind;
};

static_assert(offsetof(Inner1051cc0, kind) == 0x18, "kind offset");

struct Node1051cc0 {
    // The node that stands in for this one, or this one when there is none.
    Node1051cc0* GetActive() { return alt == nullptr ? this : alt; }

    // Checks the inner kind tag and adjusts the interface pointer; null without a node or for another kind.
    static void* GetInterface(Node1051cc0* a_node)
    {
        if (a_node != nullptr && (a_node->inner->kind == 8 || a_node->inner->kind == 10)) {
            void* sub = a_node->inner->GetSub();
            if (sub != nullptr) {
                return static_cast<std::uint8_t*>(sub) - 0x20;
            }
        }
        return nullptr;
    }

    Inner1051cc0* inner;
    std::uint8_t unk08[0x10];
    Node1051cc0* alt;
};

static_assert(offsetof(Node1051cc0, inner) == 0x00, "inner offset");
static_assert(offsetof(Node1051cc0, alt) == 0x18, "alt offset");

void* Function1051cc0(Node1051cc0* self);  // compared: 0x1051cc0
