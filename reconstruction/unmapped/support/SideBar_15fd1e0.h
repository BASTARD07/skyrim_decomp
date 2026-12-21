// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// SideBar, SideBarBase, SideBarBounds, field68..fieldE0: GUESS(low) STANDIN
// SideBar::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct SideBarBounds
{
    float x;
    float y;
    float w;
    float h;
};
static_assert(sizeof(SideBarBounds) == 0x10, "SideBarBounds size");

class SideBarBase
{
public:
    SideBarBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const SideBarBounds& a_bounds);  // external
    virtual ~SideBarBase();  // 00

    std::uint8_t pad08[0x60];  // 08
};
static_assert(sizeof(SideBarBase) == 0x68, "SideBarBase size");

class SideBar : public SideBarBase
{
public:
    SideBar();  // compared: 0x15fd1e0
    ~SideBar() override;  // 00

    std::uint64_t field68;     // 68
    std::uint64_t field70;     // 70
    std::uint64_t field78;     // 78
    std::uint64_t field80;     // 80
    std::uint64_t field88;     // 88
    std::uint64_t field90;     // 90
    std::uint32_t field98;     // 98
    std::uint8_t pad9C[0x34];  // 9C
    std::uint64_t fieldD0;     // D0
    std::uint64_t fieldD8;     // D8
    std::uint64_t fieldE0;     // E0
};
static_assert(offsetof(SideBar, field68) == 0x68, "SideBar::field68 offset");
static_assert(offsetof(SideBar, field98) == 0x98, "SideBar::field98 offset");
static_assert(offsetof(SideBar, fieldD0) == 0xD0, "SideBar::fieldD0 offset");
static_assert(offsetof(SideBar, fieldE0) == 0xE0, "SideBar::fieldE0 offset");
