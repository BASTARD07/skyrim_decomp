// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FilterSideBar: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// FilterSideBar::FilterSideBar: CRASHLOGGER_PDB(59818@2026.10.24); FilterSideBar::ctor
// SideBarBounds, SideBarWidgetBase: STANDIN GUESS(low)
// unknown08, unknown68, unknown70, unknown78, unknown80: GUESS(low)
// unknown88, unknown90, unknown98, left, top, right, bottom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SideBarBounds
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(SideBarBounds) == 0x10, "SideBarBounds size");

class SideBarWidgetBase
{
public:
    SideBarWidgetBase(void* a_parent, void* a_owner, const SideBarBounds& a_bounds);  // external
    virtual ~SideBarWidgetBase();                                                     // external

    std::uint8_t unknown08[0x60];  // 08
};
static_assert(sizeof(SideBarWidgetBase) == 0x68, "SideBarWidgetBase size");

class FilterSideBar : public SideBarWidgetBase
{
public:
    FilterSideBar();           // compared: 0x161f090
    ~FilterSideBar() override; // external

    std::uint64_t unknown68;  // 68
    std::uint64_t unknown70;  // 70
    std::uint64_t unknown78;  // 78
    std::uint64_t unknown80;  // 80
    std::uint64_t unknown88;  // 88
    std::uint64_t unknown90;  // 90
    std::uint32_t unknown98;  // 98
};
static_assert(offsetof(FilterSideBar, unknown68) == 0x68, "FilterSideBar::unknown68 offset");
static_assert(offsetof(FilterSideBar, unknown98) == 0x98, "FilterSideBar::unknown98 offset");
static_assert(sizeof(FilterSideBar) == 0xA0, "FilterSideBar size");
