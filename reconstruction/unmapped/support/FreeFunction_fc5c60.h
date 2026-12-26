// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_fc5c60, Node_fc5c60, MarkablePtr_fc5c60, Owner_fc5c60, Context_fc5c60, Functionfc5c60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_fc5c60;

struct RefObj_fc5c60
{
    virtual ~RefObj_fc5c60();

    std::int32_t refCount08;
};
static_assert(offsetof(RefObj_fc5c60, refCount08) == 0x08, "RefObj_fc5c60 refCount08 offset");

struct MarkablePtr_fc5c60
{
    MarkablePtr_fc5c60(Node_fc5c60* a_ptr, bool a_marked)
    {
        raw = reinterpret_cast<long long>(a_ptr);
        if (a_marked) {
            raw |= 1LL;
        } else {
            raw &= ~1LL;
        }
    }

    Node_fc5c60* GetPtr() const { return reinterpret_cast<Node_fc5c60*>(raw & ~1LL); }

    volatile long long raw;  // volatile: target of _InterlockedCompareExchange64 on lock-free list links
};
static_assert(sizeof(MarkablePtr_fc5c60) == 0x08, "MarkablePtr_fc5c60 size");

struct Node_fc5c60
{
    std::uint64_t unk00;
    union
    {
        RefObj_fc5c60* value08;
        Node_fc5c60*   nextRetired08;
    };
    MarkablePtr_fc5c60 next10;
};
static_assert(offsetof(Node_fc5c60, value08) == 0x08, "Node_fc5c60 value08 offset");
static_assert(offsetof(Node_fc5c60, next10) == 0x10, "Node_fc5c60 next10 offset");

struct Owner_fc5c60
{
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();

    std::uint8_t  unk08[0x18];
    std::uint32_t threshold20;
};
static_assert(offsetof(Owner_fc5c60, threshold20) == 0x20, "Owner_fc5c60 threshold20 offset");

struct Context_fc5c60
{
    bool Find_fc49c0(std::uint32_t a_key, void* a_out);
    void Reclaim_fc5de0();

    Owner_fc5c60*       owner00;
    void**              hazard08;
    void**              hazard10;
    void**              hazard18;
    MarkablePtr_fc5c60* prevNext20;
    MarkablePtr_fc5c60  curr28;
    MarkablePtr_fc5c60  next30;
    Node_fc5c60*        retiredHead38;
    std::uint32_t       retiredCount40;
};
static_assert(offsetof(Context_fc5c60, retiredCount40) == 0x40, "Context_fc5c60 retiredCount40 offset");

bool Functionfc5c60(Context_fc5c60* a_self, std::uint32_t a_key, void* a_out);  // compared: 0xfc5c60
