// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1303c30, Base_1303c30, Derived_1303c30, g_instanceCount_1303c30, a_self, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

extern long long g_instanceCount_1303c30;

class Base_1303c30
{
public:
    Base_1303c30()
    {
        // Increment shared instance counter atomically on construction.
        _InterlockedExchangeAdd64(&g_instanceCount_1303c30, 1);
    }

    virtual ~Base_1303c30();
};

class Derived_1303c30 : public Base_1303c30
{
public:
    Derived_1303c30(const std::shared_ptr<void>& a_first, const std::shared_ptr<void>& a_second)
        : first08(a_first)
        , second18(a_second)
    {
    }

    ~Derived_1303c30() override;

    std::shared_ptr<void> first08;
    std::shared_ptr<void> second18;
};
static_assert(offsetof(Derived_1303c30, first08) == 0x8, "Derived_1303c30::first08 offset");
static_assert(offsetof(Derived_1303c30, second18) == 0x18, "Derived_1303c30::second18 offset");

Derived_1303c30* Function1303c30(Derived_1303c30& a_self, std::shared_ptr<void> a_first, std::shared_ptr<void> a_second);  // compared: 0x1303c30
