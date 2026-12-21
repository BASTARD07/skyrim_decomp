// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DescriptionBox, DescriptionBox::vfunc_4: CRASHLOGGER_PDB(59818@2026.10.24)
// UIPoint2D, UIHitResult, UIWidget, Unk_00..Unk_03, fields, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UIWidget;

struct UIPoint2D
{
    UIPoint2D() = default;
    UIPoint2D(float a_x, float a_y) : x(a_x), y(a_y) {}

    UIPoint2D operator-(const UIPoint2D& a_rhs) const
    {
        return UIPoint2D(x - a_rhs.x, y - a_rhs.y);
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(UIPoint2D) == 0x08, "UIPoint2D size");

struct UIHitResult
{
    UIWidget* hitWidget;      // 00
    std::uint8_t unk08[0xC];  // 08
    std::uint32_t hitType;    // 14
};
static_assert(offsetof(UIHitResult, hitWidget) == 0x00, "UIHitResult::hitWidget offset");
static_assert(offsetof(UIHitResult, hitType) == 0x14, "UIHitResult::hitType offset");

class UIWidget
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10
    virtual void Unk_03();  // 18
    virtual bool vfunc_4(const UIPoint2D& a_point, UIHitResult* a_result);  // 20
};

class DescriptionBox : public UIWidget
{
public:
    bool vfunc_4(const UIPoint2D& a_point, UIHitResult* a_result) override;  // compared: 0x15e8cb0

    std::uint32_t unk08;      // 08
    UIPoint2D boundsMin;      // 0C
    UIPoint2D boundsMax;      // 14
    std::uint8_t unk1C[0x64]; // 1C
    UIWidget* childA;         // 80
    bool childAHit;           // 88
    std::uint8_t unk89[0x7];  // 89
    UIWidget* childB;         // 90
    bool childBHit;           // 98
};
static_assert(offsetof(DescriptionBox, boundsMin) == 0x0C, "boundsMin offset");
static_assert(offsetof(DescriptionBox, boundsMax) == 0x14, "boundsMax offset");
static_assert(offsetof(DescriptionBox, childA) == 0x80, "childA offset");
static_assert(offsetof(DescriptionBox, childAHit) == 0x88, "childAHit offset");
static_assert(offsetof(DescriptionBox, childB) == 0x90, "childB offset");
static_assert(offsetof(DescriptionBox, childBHit) == 0x98, "childBHit offset");
