// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond7dba0, ListNoded7dba0, PoolBackendd7dba0, PoolManagerd7dba0, head, backend: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ListNoded7dba0
{
    ListNoded7dba0* next;
};

static_assert(sizeof(ListNoded7dba0) == 0x08, "ListNoded7dba0 size");

class PoolBackendd7dba0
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
    virtual ListNoded7dba0* Slot10(std::size_t a_bytes, uint32_t a_align);
};

struct PoolManagerd7dba0
{
    uint8_t unk00[0x10];
    ListNoded7dba0* head;
    PoolBackendd7dba0* backend;
};

static_assert(offsetof(PoolManagerd7dba0, head) == 0x10, "PoolManagerd7dba0::head offset");
static_assert(offsetof(PoolManagerd7dba0, backend) == 0x18, "PoolManagerd7dba0::backend offset");

void* Functiond7dba0(PoolManagerd7dba0* a_pool, std::size_t a_size);  // compared: 0xd7dba0
