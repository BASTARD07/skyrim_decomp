// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12a430, LeafForward15a743c, FunctorBase12a430, Node12a430, Slot00, Slot01, Slot02, Slot03, Destroy, freeSelf, unk00, unk08, unk10, functor, unk48, next, node, flags, block, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void LeafForward15a743c(void* block, std::size_t size);  // rva: 0x15a743c

struct FunctorBase12a430 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Destroy(bool freeSelf) = 0;
};

struct FunctionSlot12a430 {
    std::uint64_t unk00;
    std::uint8_t unk08[0x30];
    FunctorBase12a430* functor;

    void Reset()
    {
        if (functor != nullptr) {
            functor->Destroy(functor != reinterpret_cast<const FunctorBase12a430*>(this));
            functor = nullptr;
        }
    }
};

static_assert(offsetof(FunctionSlot12a430, functor) == 0x38, "slot functor offset");

struct Node12a430 {
    std::uint64_t unk00;
    FunctionSlot12a430 slot;
    std::uint8_t unk48[0x10];
    Node12a430* next;
};

static_assert(offsetof(Node12a430, slot) == 0x08, "slot offset");
static_assert(offsetof(Node12a430, next) == 0x58, "next offset");
static_assert(sizeof(Node12a430) == 0x60, "Node12a430 size");

Node12a430* Function12a430(Node12a430* node, std::uint32_t flags);  // compared: 0x12a430
