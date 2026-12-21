// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond762c0, Heap_d762c0, Inner_d762c0, Node_d762c0, g_heap_d762c0, refCount, payload, inner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Heap_d762c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Release(void* a_ptr);  // 60
};

extern Heap_d762c0* g_heap_d762c0;

struct Inner_d762c0
{
    void Cleanup();  // external: 0xd6eb90
};

struct Node_d762c0
{
    long refCount;             // 00
    std::uint8_t unk04[0x04];  // 04
    void* payload;             // 08
    std::uint8_t unk10[0x10];  // 10
    Inner_d762c0 inner;        // 20
};
static_assert(offsetof(Node_d762c0, payload) == 0x08, "Node_d762c0::payload offset");
static_assert(offsetof(Node_d762c0, inner) == 0x20, "Node_d762c0::inner offset");

void Functiond762c0(Node_d762c0* a_node);  // compared: 0xd762c0
