// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Hazard, Hazard::Function7ee770: GUESS(low)
// RefObj770, FieldC0770, fieldA0, RefPtr770, fieldC0, memberC8, GenDynamic770: GUESS(low) STANDIN; offsets and callee prototype read from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Hazard;

class RefObj770
{
public:
    virtual ~RefObj770();
    virtual void DeleteThis();

    volatile long refCount;  // 08
    std::uint32_t pad0C;
};

struct FieldC0770
{
    std::uint8_t unk00[0xA0];
    void*        fieldA0;  // A0
};

class RefPtr770
{
public:
    RefPtr770& operator=(RefObj770* a_ptr)
    {
        RefObj770* old = _ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                _InterlockedIncrement(&a_ptr->refCount);  // the reference count is an interlocked counter
            }
            _ptr = a_ptr;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {  // the reference count is an interlocked counter
                old->DeleteThis();
            }
        }
        return *this;
    }

    RefObj770* _ptr;
};

RefObj770* GenDynamic770(void* a_field, Hazard* a_hazard, RefObj770* a_obj, bool a_arg4, bool a_arg5, bool a_arg6);

class Hazard
{
public:
    void Function7ee770();

    std::uint8_t unk00[0xC0];
    FieldC0770*  fieldC0;    // C0
    RefPtr770    memberC8;   // C8
    std::uint8_t unkD0[0x8]; // D0
};

static_assert(offsetof(Hazard, fieldC0) == 0xC0, "fieldC0 offset");
static_assert(offsetof(Hazard, memberC8) == 0xC8, "memberC8 offset");
static_assert(sizeof(Hazard) == 0xD8, "Hazard size");
