// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SubObj_1360910, Elem_1360910, RawVec_1360910, ElemVec_1360910, FreeBuffer, Obj_1360910, g_alloc_3356368, g_free_3356370, Function1360910, unk00, sub00, subA8, unk150, begin00, end08, cap10, vec00, unk18, vec48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_alloc_3356368;
extern void (*g_free_3356370)(void*);

struct SubObj_1360910
{
    ~SubObj_1360910();  // callee: 0x1361130

    std::uint8_t unk00[0xA8];
};
static_assert(sizeof(SubObj_1360910) == 0xA8, "SubObj_1360910 size");

struct Elem_1360910
{
    SubObj_1360910 sub00;
    SubObj_1360910 subA8;
    std::uint8_t   unk150[0x8];
};
static_assert(sizeof(Elem_1360910) == 0x158, "Elem_1360910 size");
static_assert(offsetof(Elem_1360910, subA8) == 0xA8, "Elem_1360910::subA8");

struct RawVec_1360910
{
    ~RawVec_1360910()
    {
        if (begin00 != nullptr) {
            if (g_alloc_3356368 != nullptr && g_free_3356370 != nullptr) {
                g_free_3356370(begin00);
            }
            begin00 = nullptr;
            end08 = nullptr;
            cap10 = nullptr;
        }
    }

    void* begin00;
    void* end08;
    void* cap10;
};
static_assert(sizeof(RawVec_1360910) == 0x18, "RawVec_1360910 size");

struct ElemVec_1360910
{
    static void FreeBuffer(void* a_ptr)
    {
        if (g_alloc_3356368 != nullptr && g_free_3356370 != nullptr) {
            g_free_3356370(a_ptr);
        }
    }

    ~ElemVec_1360910()
    {
        if (begin00 != nullptr) {
            Elem_1360910* const end = end08;
            for (Elem_1360910* cur = begin00; cur != end; ++cur) {
                if (cur != nullptr) {
                    cur->~Elem_1360910();
                }
            }
            FreeBuffer(begin00);
            begin00 = nullptr;
            end08 = nullptr;
            cap10 = nullptr;
        }
    }

    Elem_1360910* begin00;
    Elem_1360910* end08;
    Elem_1360910* cap10;
};
static_assert(sizeof(ElemVec_1360910) == 0x18, "ElemVec_1360910 size");

struct Obj_1360910
{
    RawVec_1360910  vec00;
    std::uint8_t    unk18[0x30];
    ElemVec_1360910 vec48;
};
static_assert(offsetof(Obj_1360910, vec48) == 0x48, "Obj_1360910::vec48");

void Function1360910(Obj_1360910* a_self);  // compared: 0x1360910
