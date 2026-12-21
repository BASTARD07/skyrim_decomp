// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7aca60, RefObj7aca60, RefPtr7aca60, Slot01, AddRef, Release, ptr, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefObj7aca60
{
public:
    virtual ~RefObj7aca60();          // 00
    virtual void Slot01();            // 08
    virtual void AddRef();            // 10
    virtual std::uint32_t Release();  // 18
};

struct RefPtr7aca60
{
    RefObj7aca60* ptr;  // 00
};
static_assert(sizeof(RefPtr7aca60) == 0x08, "RefPtr7aca60 size");

RefPtr7aca60* Function7aca60(RefPtr7aca60* a_dst, const RefPtr7aca60* a_src);  // compared: 0x7aca60
