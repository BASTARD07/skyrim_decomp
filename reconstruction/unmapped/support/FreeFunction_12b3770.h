// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_12b3770, LockNode_12b3770, BackLink_12b3770, Sub18_12b3770, LockGuard_12b3770, Str38_12b3770, Owner_12b3770, ClearSub18_12b3770, AcquireLock_12b3770, ReleaseLock_12b3770, AssignStr38_12b3770, Function12b3770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock_12b3770
{
    std::uint8_t unk00[0x08];
};

struct LockNode_12b3770
{
    std::uint8_t unk00[0x10];
    Lock_12b3770 lock10;
};
static_assert(offsetof(LockNode_12b3770, lock10) == 0x10, "LockNode_12b3770::lock10 offset");

struct Sub18_12b3770;

struct BackLink_12b3770
{
    std::uint8_t unk00[0x10];
    Sub18_12b3770* owner10;
};
static_assert(offsetof(BackLink_12b3770, owner10) == 0x10, "BackLink_12b3770::owner10 offset");

void ClearSub18_12b3770(Sub18_12b3770* sub);
void AcquireLock_12b3770(Lock_12b3770* lock);
void ReleaseLock_12b3770(Lock_12b3770* lock);

struct LockGuard_12b3770
{
    explicit LockGuard_12b3770(LockNode_12b3770* n)
        : node(n)
    {
        if (node) {
            AcquireLock_12b3770(&node->lock10);
        }
    }

    ~LockGuard_12b3770()
    {
        if (node) {
            ReleaseLock_12b3770(&node->lock10);
        }
    }

    LockNode_12b3770* node;
};

struct Sub18_12b3770
{
    // noexcept: target exception data has a terminate state covering these calls.
    void MoveFrom(Sub18_12b3770* other) noexcept
    {
        ClearSub18_12b3770(this);
        LockGuard_12b3770 guard(other->node08);
        node08 = other->node08;
        BackLink_12b3770* link = other->link00;
        link00 = link;
        ptr10 = other->ptr10;
        if (link) {
            link->owner10 = this;
        }
        other->ptr10 = nullptr;
        other->link00 = nullptr;
        other->node08 = nullptr;
    }

    BackLink_12b3770* link00;
    LockNode_12b3770* node08;
    void* ptr10;
};
static_assert(offsetof(Sub18_12b3770, node08) == 0x08, "Sub18_12b3770::node08 offset");
static_assert(offsetof(Sub18_12b3770, ptr10) == 0x10, "Sub18_12b3770::ptr10 offset");
static_assert(sizeof(Sub18_12b3770) == 0x18, "Sub18_12b3770 size");

struct Str38_12b3770
{
    void* ptr00;
};

struct Owner_12b3770
{
    std::uint8_t unk00[0x10];
    std::int64_t id10;
    Sub18_12b3770 sub18;
    std::uint64_t field30;
    Str38_12b3770 str38;
    std::uint32_t field40;
};
static_assert(offsetof(Owner_12b3770, id10) == 0x10, "Owner_12b3770::id10 offset");
static_assert(offsetof(Owner_12b3770, sub18) == 0x18, "Owner_12b3770::sub18 offset");
static_assert(offsetof(Owner_12b3770, field30) == 0x30, "Owner_12b3770::field30 offset");
static_assert(offsetof(Owner_12b3770, str38) == 0x38, "Owner_12b3770::str38 offset");
static_assert(offsetof(Owner_12b3770, field40) == 0x40, "Owner_12b3770::field40 offset");

void AssignStr38_12b3770(Str38_12b3770* dst, const Str38_12b3770* src);

Owner_12b3770* Function12b3770(Owner_12b3770* self, Owner_12b3770* other);
