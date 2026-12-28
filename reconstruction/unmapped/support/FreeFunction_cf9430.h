// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf9430, Elem30a_cf9430, Elem20a_cf9430, Elem30b_cf9430, Elem30c_cf9430, Elem20b_cf9430, Elem30d_cf9430, Elem90_cf9430, Elem38_cf9430, Elem40_cf9430, Sub_cf9430, Device_cf9430, Other_cf9430, Member98_cf9430, Base_cf9430, SingletonBase_cf9430, Manager_cf9430, g_ptr_3210e30, g_sub_325a7d8, g_other_32309d0, g_ptr_3204b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem30a_cf9430
{
    ~Elem30a_cf9430();  // callee at 0x7b1690

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x28]; // 08
};
static_assert(sizeof(Elem30a_cf9430) == 0x30, "Elem30a_cf9430 size");

struct Elem20a_cf9430
{
    ~Elem20a_cf9430();  // callee at 0xcfa390

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x18]; // 08
};
static_assert(sizeof(Elem20a_cf9430) == 0x20, "Elem20a_cf9430 size");

struct Elem30b_cf9430
{
    ~Elem30b_cf9430();  // callee at 0xcfa3e0

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x28]; // 08
};
static_assert(sizeof(Elem30b_cf9430) == 0x30, "Elem30b_cf9430 size");

struct Elem30c_cf9430
{
    ~Elem30c_cf9430();  // callee at 0x972970

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x28]; // 08
};
static_assert(sizeof(Elem30c_cf9430) == 0x30, "Elem30c_cf9430 size");

struct Elem20b_cf9430
{
    ~Elem20b_cf9430();  // callee at 0xcfa3a0

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x18]; // 08
};
static_assert(sizeof(Elem20b_cf9430) == 0x20, "Elem20b_cf9430 size");

struct Elem30d_cf9430
{
    ~Elem30d_cf9430();  // callee at 0xcfa3b0

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x28]; // 08
};
static_assert(sizeof(Elem30d_cf9430) == 0x30, "Elem30d_cf9430 size");

struct Elem90_cf9430
{
    ~Elem90_cf9430();  // callee at 0x7b1740

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x88]; // 08
};
static_assert(sizeof(Elem90_cf9430) == 0x90, "Elem90_cf9430 size");

struct Elem38_cf9430
{
    ~Elem38_cf9430();  // callee at 0x7b1710

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x30]; // 08
};
static_assert(sizeof(Elem38_cf9430) == 0x38, "Elem38_cf9430 size");

struct Elem40_cf9430
{
    ~Elem40_cf9430();  // callee at 0xcfa350

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x38]; // 08
};
static_assert(sizeof(Elem40_cf9430) == 0x40, "Elem40_cf9430 size");

struct Sub_cf9430
{
    std::uint8_t   unk00[0x28];   // 000
    Elem30a_cf9430 arr028[10];    // 028
    Elem20a_cf9430 arr208[5];     // 208
    Elem30b_cf9430 arr2A8[1];     // 2A8
    Elem30c_cf9430 arr2D8[2];     // 2D8
    Elem20b_cf9430 arr338[1];     // 338
    Elem30d_cf9430 arr358[1];     // 358
    Elem90_cf9430  arr388[2];     // 388
    Elem38_cf9430  arr4A8[2];     // 4A8
    Elem40_cf9430  arr518[1];     // 518
};
static_assert(offsetof(Sub_cf9430, arr028) == 0x028, "Sub_cf9430::arr028 offset");
static_assert(offsetof(Sub_cf9430, arr208) == 0x208, "Sub_cf9430::arr208 offset");
static_assert(offsetof(Sub_cf9430, arr2A8) == 0x2A8, "Sub_cf9430::arr2A8 offset");
static_assert(offsetof(Sub_cf9430, arr2D8) == 0x2D8, "Sub_cf9430::arr2D8 offset");
static_assert(offsetof(Sub_cf9430, arr338) == 0x338, "Sub_cf9430::arr338 offset");
static_assert(offsetof(Sub_cf9430, arr358) == 0x358, "Sub_cf9430::arr358 offset");
static_assert(offsetof(Sub_cf9430, arr388) == 0x388, "Sub_cf9430::arr388 offset");
static_assert(offsetof(Sub_cf9430, arr4A8) == 0x4A8, "Sub_cf9430::arr4A8 offset");
static_assert(offsetof(Sub_cf9430, arr518) == 0x518, "Sub_cf9430::arr518 offset");

struct Device_cf9430
{
    virtual ~Device_cf9430();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Shutdown_03();  // 18
};

struct Other_cf9430
{
    void Shutdown_cfadd0();  // callee at 0xcfadd0
};

struct Member98_cf9430
{
    ~Member98_cf9430();  // callee at 0xcfa270

    std::uint64_t unk00;  // 00
};

struct Base_cf9430
{
    ~Base_cf9430();  // callee at 0xcfa1b0

    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x58]; // 08
};
static_assert(sizeof(Base_cf9430) == 0x60, "Base_cf9430 size");

extern void*         g_ptr_3210e30;
extern Sub_cf9430*   g_sub_325a7d8;
extern Other_cf9430* g_other_32309d0;
extern void*         g_ptr_3204b30;

struct SingletonBase_cf9430
{
    inline ~SingletonBase_cf9430()
    {
        g_ptr_3204b30 = nullptr;
    }
};

struct Manager_cf9430 : public Base_cf9430, public SingletonBase_cf9430
{
    ~Manager_cf9430();  // compared: 0xcf9430

    Device_cf9430*  devices60[6];  // 60
    std::uint64_t   unk90;         // 90
    Member98_cf9430 member98;      // 98
};
static_assert(offsetof(Manager_cf9430, devices60) == 0x60, "Manager_cf9430::devices60 offset");
static_assert(offsetof(Manager_cf9430, member98) == 0x98, "Manager_cf9430::member98 offset");

void Functioncf9430(Manager_cf9430* a_self);

inline void Functioncf9430(Manager_cf9430* a_self)
{
    a_self->~Manager_cf9430();
}
