// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b9070, BaseA11b9070, BaseB11b9070, SingletonInit11b9070, g_instance11b9070, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Function11b9070;

extern Function11b9070* g_instance11b9070;

class BaseA11b9070
{
public:
    virtual ~BaseA11b9070();
};

class BaseB11b9070
{
public:
    virtual ~BaseB11b9070();

    float unk08;  // 08 (10 in Function11b9070)
    float unk0C;  // 0C (14 in Function11b9070)
};

struct SingletonInit11b9070
{
    explicit SingletonInit11b9070(BaseB11b9070& a_base);
};

struct Function11b9070 : public SingletonInit11b9070, public BaseA11b9070, public BaseB11b9070
{
    Function11b9070();  // compared: 0x11b9070
};

inline SingletonInit11b9070::SingletonInit11b9070(BaseB11b9070& a_base)
{
    g_instance11b9070 = static_cast<Function11b9070*>(&a_base);
}

static_assert(offsetof(Function11b9070, unk08) == 0x10, "Function11b9070::unk08 offset");
static_assert(offsetof(Function11b9070, unk0C) == 0x14, "Function11b9070::unk0C offset");
static_assert(sizeof(Function11b9070) == 0x18, "Function11b9070 size");
