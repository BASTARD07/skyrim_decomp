// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// UI_image2, UI_image2::UI_image2: CRASHLOGGER_PDB(59818@2026.10.24)
// UIImageRect, UIImageColor, UIImageWidgetBase, UIImageElementBase, Set, flag08, flag09, bounds0C, ptr30, widgetType, visible58, enabled59, uvRect5C, marginLeft6C, marginTop70, marginRight74, marginBottom78, insetLeft7C, insetTop80, insetRight84, insetBottom88, uvRect8C, tintColor9C, textureB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UIImageRect
{
    UIImageRect() = default;
    explicit UIImageRect(float a_x) :
        x(a_x)
    {
    }
    UIImageRect(float a_x, float a_y, float a_w, float a_h) :
        x(a_x),
        y(a_y),
        w(a_w),
        h(a_h)
    {
    }

    void Set(float a_x, float a_y, float a_w, float a_h)
    {
        x = a_x;
        y = a_y;
        w = a_w;
        h = a_h;
    }

    float x;
    float y;
    float w;
    float h;
};
static_assert(sizeof(UIImageRect) == 0x10, "UIImageRect size");

struct UIImageColor
{
    UIImageColor() = default;
    UIImageColor(float a_r, float a_g, float a_b, float a_a) :
        r(a_r),
        g(a_g),
        b(a_b),
        a(a_a)
    {
    }

    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(UIImageColor) == 0x10, "UIImageColor size");

class UIImageWidgetBase
{
public:
    UIImageWidgetBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const UIImageRect& a_rect);
    virtual ~UIImageWidgetBase();
};
static_assert(sizeof(UIImageWidgetBase) == 0x08, "UIImageWidgetBase size");

class UIImageElementBase : public UIImageWidgetBase
{
public:
    UIImageElementBase() :
        UIImageWidgetBase(0U, 0U, UIImageRect(0.0f, 0.0f, 1.0f, 1.0f)),
        flag08(true),
        flag09(true),
        bounds0C(0.0f, 0.0f, 1.0f, 1.0f),
        ptr30(nullptr),
        widgetType(0x10U)
    {
    }

    bool flag08;
    bool flag09;
    std::uint8_t unk0A[0x02];
    UIImageRect bounds0C;
    std::uint8_t unk1C[0x14];
    void* ptr30;
    std::uint8_t unk38[0x18];
    std::uint32_t widgetType;
    std::uint8_t unk54[0x04];
};
static_assert(offsetof(UIImageElementBase, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(UIImageElementBase, bounds0C) == 0x0C, "bounds0C offset");
static_assert(offsetof(UIImageElementBase, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(UIImageElementBase, widgetType) == 0x50, "widgetType offset");
static_assert(sizeof(UIImageElementBase) == 0x58, "UIImageElementBase size");

class UI_image2 : public UIImageElementBase
{
public:
    UI_image2();

    bool visible58;
    bool enabled59;
    std::uint8_t unk5A[0x02];
    UIImageRect uvRect5C;
    float marginLeft6C;
    float marginTop70;
    float marginRight74;
    float marginBottom78;
    float insetLeft7C;
    float insetTop80;
    float insetRight84;
    float insetBottom88;
    UIImageRect uvRect8C;
    UIImageColor tintColor9C;
    std::uint8_t unkAC[0x04];
    void* textureB0;
};
static_assert(offsetof(UI_image2, visible58) == 0x58, "visible58 offset");
static_assert(offsetof(UI_image2, uvRect5C) == 0x5C, "uvRect5C offset");
static_assert(offsetof(UI_image2, marginLeft6C) == 0x6C, "marginLeft6C offset");
static_assert(offsetof(UI_image2, insetRight84) == 0x84, "insetRight84 offset");
static_assert(offsetof(UI_image2, uvRect8C) == 0x8C, "uvRect8C offset");
static_assert(offsetof(UI_image2, tintColor9C) == 0x9C, "tintColor9C offset");
static_assert(offsetof(UI_image2, textureB0) == 0xB0, "textureB0 offset");
