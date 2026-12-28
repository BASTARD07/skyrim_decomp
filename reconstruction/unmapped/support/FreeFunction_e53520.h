// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; DocView scroll callees follow thirdparty/scaleform/DocView_e4fd80.h and FreeFunction_e50060.h.
// SPDX-License-Identifier: CC0-1.0
// RectF_e53520, DocView_e53520, EditorKit_e53520, g_margin_e53520, Functione53520: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RectF_e53520
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(RectF_e53520) == 0x10, "RectF_e53520 size");
static_assert(offsetof(RectF_e53520, top) == 0x04, "RectF_e53520::top offset");
static_assert(offsetof(RectF_e53520, right) == 0x08, "RectF_e53520::right offset");
static_assert(offsetof(RectF_e53520, bottom) == 0x0C, "RectF_e53520::bottom offset");

struct DocView_e53520
{
    bool GetCharBoundaries(RectF_e53520* a_rect, std::size_t a_pos);  // callee at 0xe4d140, declared only
    bool SetHScrollOffset(std::uint32_t a_offset);                    // callee at 0xe4fd80, declared only
    bool SetVScrollOffset(std::uint32_t a_offset);                    // callee at 0xe50060, declared only
    std::uint32_t GetBottomVScroll();                                 // callee at 0xe4c7b0, declared only
    bool SetBottomVScroll(std::uint32_t a_line);                      // callee at 0xe4faf0, declared only

    std::uint8_t unk000[0x70];   // 000
    std::uint32_t vscroll;       // 070
    float viewLeft;              // 074
    float viewTop;               // 078
    float viewRight;             // 07C
    float viewBottom;            // 080
    std::int32_t hscroll;        // 084
    std::uint8_t unk088[0x13C];  // 088
    std::uint8_t flags1C4;       // 1C4
    std::uint8_t unk1C5;         // 1C5
    std::uint8_t flags1C6;       // 1C6
};
static_assert(offsetof(DocView_e53520, vscroll) == 0x070, "DocView_e53520::vscroll offset");
static_assert(offsetof(DocView_e53520, viewLeft) == 0x074, "DocView_e53520::viewLeft offset");
static_assert(offsetof(DocView_e53520, viewTop) == 0x078, "DocView_e53520::viewTop offset");
static_assert(offsetof(DocView_e53520, viewRight) == 0x07C, "DocView_e53520::viewRight offset");
static_assert(offsetof(DocView_e53520, viewBottom) == 0x080, "DocView_e53520::viewBottom offset");
static_assert(offsetof(DocView_e53520, hscroll) == 0x084, "DocView_e53520::hscroll offset");
static_assert(offsetof(DocView_e53520, flags1C4) == 0x1C4, "DocView_e53520::flags1C4 offset");
static_assert(offsetof(DocView_e53520, flags1C6) == 0x1C6, "DocView_e53520::flags1C6 offset");

struct EditorKit_e53520
{
    bool QueryCharBounds(std::size_t a_pos, RectF_e53520* a_rect, std::uint32_t* a_lineIdx, void* a_unused,
        bool a_flag, std::uint32_t* a_linePos);  // callee at 0xe511a0, declared only

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    DocView_e53520* docView;  // 10
};
static_assert(offsetof(EditorKit_e53520, docView) == 0x10, "EditorKit_e53520::docView offset");

extern const float g_margin_e53520;

bool Functione53520(EditorKit_e53520* a_kit, std::size_t a_pos, bool a_flag, bool a_useRight);  // compared: 0xe53520
