// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog, UI_Dialog::UI_Dialog: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogRect, DialogVec2, UI_DialogElement, UI_DialogBase, left, top, right, bottom, x, y, field08, field09, unk0A, pos, scale, unk1C, unk20, field30, unk38, dialogType, unk54, field58, unk59, field60, field68, field70, field78, field80, unk84, field88, field90, field98, fieldA0, unkA1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DialogRect
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(DialogRect) == 0x10, "DialogRect size");

struct DialogVec2
{
    DialogVec2(float a_x, float a_y)
        : x(a_x)
        , y(a_y)
    {
    }

    float x;
    float y;
};
static_assert(sizeof(DialogVec2) == 0x08, "DialogVec2 size");

class UI_DialogElement
{
public:
    UI_DialogElement(void* parent, std::uint32_t flags, const DialogRect& bounds);
    virtual ~UI_DialogElement();
};
static_assert(sizeof(UI_DialogElement) == 0x08, "UI_DialogElement size");

class __declspec(novtable) UI_DialogBase : public UI_DialogElement
{
public:
    UI_DialogBase(void* parent, std::uint32_t flags, const DialogRect& bounds)
        : UI_DialogElement(parent, flags, bounds)
        , field08(true)
        , field09(true)
        , pos(0.0f, 0.0f)
        , scale(1.0f, 1.0f)
    {
    }

    bool field08;
    bool field09;
    std::uint8_t unk0A[0x02];
    DialogVec2 pos;
    DialogVec2 scale;
    std::uint32_t unk1C;
};
static_assert(offsetof(UI_DialogBase, field08) == 0x08, "UI_DialogBase::field08 offset");
static_assert(offsetof(UI_DialogBase, pos) == 0x0C, "UI_DialogBase::pos offset");
static_assert(offsetof(UI_DialogBase, scale) == 0x14, "UI_DialogBase::scale offset");
static_assert(sizeof(UI_DialogBase) == 0x20, "UI_DialogBase size");

class UI_Dialog : public UI_DialogBase
{
public:
    UI_Dialog();  // compared: 0x1607fb0
    ~UI_Dialog() override;

    std::uint8_t unk20[0x10];
    void* field30;
    std::uint8_t unk38[0x18];
    std::uint32_t dialogType;
    std::uint32_t unk54;
    bool field58;
    std::uint8_t unk59[0x07];
    void* field60;
    void* field68;
    void* field70;
    void* field78;
    std::int32_t field80;
    std::uint32_t unk84;
    void* field88;
    void* field90;
    void* field98;
    bool fieldA0;
    std::uint8_t unkA1[0x07];
};
static_assert(offsetof(UI_Dialog, field30) == 0x30, "UI_Dialog::field30 offset");
static_assert(offsetof(UI_Dialog, dialogType) == 0x50, "UI_Dialog::dialogType offset");
static_assert(offsetof(UI_Dialog, field58) == 0x58, "UI_Dialog::field58 offset");
static_assert(offsetof(UI_Dialog, field60) == 0x60, "UI_Dialog::field60 offset");
static_assert(offsetof(UI_Dialog, field80) == 0x80, "UI_Dialog::field80 offset");
static_assert(offsetof(UI_Dialog, field88) == 0x88, "UI_Dialog::field88 offset");
static_assert(offsetof(UI_Dialog, fieldA0) == 0xA0, "UI_Dialog::fieldA0 offset");
