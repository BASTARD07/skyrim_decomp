// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FilterSideBar, FilterSideBar::~FilterSideBar: CRASHLOGGER_PDB(59818@2026.10.24)
// SideBarElementBase, SideBarElementBase::unk08, SideBarWidget, ReleaseSideBarWidget, FilterSideBar::widget, FilterSideBar::unk60, FilterSideBar::entries, FilterSideBar::unk80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class SideBarWidget;
void ReleaseSideBarWidget(SideBarWidget* a_widget);

class SideBarElementBase
{
public:
    virtual ~SideBarElementBase();

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(SideBarElementBase) == 0x58, "SideBarElementBase size");

class FilterSideBar : public SideBarElementBase
{
public:
    ~FilterSideBar() override;

    SideBarWidget* widget;       // 58
    std::uint64_t unk60;         // 60
    std::vector<void*> entries;  // 68
    std::uint8_t unk80[0x60];    // 80
};
static_assert(offsetof(FilterSideBar, widget) == 0x58, "FilterSideBar::widget offset");
static_assert(offsetof(FilterSideBar, entries) == 0x68, "FilterSideBar::entries offset");
static_assert(sizeof(FilterSideBar) == 0xE0, "FilterSideBar size");
