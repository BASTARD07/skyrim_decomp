// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95e1a0, Elem_95e1a0, BaseBuf_95e1a0, Count_95e1a0, Arr_95e1a0, GetSystemUtil_95e1a0, IsReady_95e1a0, FetchItems_95e1a0, ApplyItems_95e1a0, DestroyElem_95e1a0, FreeBuf_95e1a0, g_src1_95e1a0, g_src2_95e1a0, data00, val00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_95e1a0 {
    std::uint8_t unk00[0x28];
};

static_assert(sizeof(Elem_95e1a0) == 0x28, "");

struct BaseBuf_95e1a0 {
    BaseBuf_95e1a0();
    ~BaseBuf_95e1a0();

    Elem_95e1a0* data00;
    std::uint8_t unk08[0x8];
};

static_assert(sizeof(BaseBuf_95e1a0) == 0x10, "");
static_assert(offsetof(BaseBuf_95e1a0, data00) == 0x00, "");

struct Count_95e1a0 {
    Count_95e1a0();
    ~Count_95e1a0();

    std::uint32_t val00;
    std::uint8_t unk04[0x4];
};

static_assert(sizeof(Count_95e1a0) == 0x08, "");
static_assert(offsetof(Count_95e1a0, val00) == 0x00, "");

void DestroyElem_95e1a0(Elem_95e1a0* a_elem);
void FreeBuf_95e1a0(BaseBuf_95e1a0* a_buf);

struct Arr_95e1a0 : BaseBuf_95e1a0 {
    // Destroys all elements in the array buffer, frees the buffer, and resets the element count.
    inline ~Arr_95e1a0()
    {
        Elem_95e1a0* ptr = data00;
        if (ptr) {
            std::uint32_t count = count10.val00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                DestroyElem_95e1a0(ptr);
                ++ptr;
            }
            FreeBuf_95e1a0(this);
            count10.val00 = 0u;
        }
    }

    Count_95e1a0 count10;
};

static_assert(offsetof(Arr_95e1a0, count10) == 0x10, "");

extern void* g_src1_95e1a0;
extern void* g_src2_95e1a0;

void* GetSystemUtil_95e1a0();
bool IsReady_95e1a0(void* a_util);
bool FetchItems_95e1a0(void* a_src, Arr_95e1a0* a_out);
void ApplyItems_95e1a0(void* a_dst, Arr_95e1a0* a_items);

void Function95e1a0();
