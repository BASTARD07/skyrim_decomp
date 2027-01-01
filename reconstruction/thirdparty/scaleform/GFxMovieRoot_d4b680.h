// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot::unk25E4, GFxMovieRoot::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot, GFxSprite, MemoryContextImpl, GRectF: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::ForceCollectGarbage, GFxMovieRoot::GetControllerFocusGroup, GFxMovieRoot::GetUserData, GFxMovieRoot::GetViewScaleMode, GFxMovieRoot::GetVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::GetVisibleFrameRect, GFxMovieRoot::GotoFrame, GFxMovieRoot::IsPaused, GFxMovieRoot::IsMovieFocused, GFxMovieRoot::SetBackgroundColor, GFxMovieRoot::SetControllerCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::SetMouseCursorCount, GFxMovieRoot::SetPlayState, GFxMovieRoot::SetUserData, GFxMovieRoot::SetVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::memoryContext, GFxMovieRoot::timeline, GFxMovieRoot::viewScaleMode, GFxMovieRoot::visibleFrameRect, GFxMovieRoot::backgroundColor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::mouseCursorCount, GFxMovieRoot::controllerCount, GFxMovieRoot::userData, GFxMovieRoot::flags, GFxMovieRoot::controllerGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// GRectF::left, GRectF::top, GRectF::right, GRectF::bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk30, unk60, unkC4, unkD8, unk9A4, unkA78, unk2B5C, unk2B60, unk2B68, unk2B70, Functiond4ff00, HasFlagBit, kRootFlagBit10, kRootFlagBit11, parameters: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;
class GFxSprite;
struct MemoryContextImpl;

struct GRectF
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(GRectF) == 16, "GRectF is four floats");

class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kRootFlagBit10 = 10;
    static constexpr std::uint32_t kRootFlagBit11 = 11;

    // True if the given bit of the movie flags is set.
    bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1u) != 0;
    }

    void Functiond4ff00(GFxASCharacter* character);
    void ForceCollectGarbage();  // compared: 0xd47e10
    std::uint32_t GetControllerFocusGroup(std::uint32_t a_controllerIdx) const;  // compared: 0xd48150
    void* GetUserData() const;  // compared: 0xd49050
    std::uint32_t GetViewScaleMode() const;  // compared: 0xd49860
    bool GetVisible();  // compared: 0xd498a0
    GRectF GetVisibleFrameRect() const;  // compared: 0xd498c0
    void GotoFrame();  // compared: 0xd498e0
    bool IsPaused() const;  // compared: 0xd4b690
    bool IsMovieFocused() const;  // compared: 0xd4b680
    void SetBackgroundColor(const std::uint32_t& a_color);  // compared: 0xd51c90
    void SetControllerCount(std::uint32_t a_count);  // compared: 0xd51ca0
    void SetMouseCursorCount(std::uint32_t a_count);  // compared: 0xd523e0
    void SetPlayState();  // compared: 0xd526b0
    void SetUserData(void* a_data);  // compared: 0xd529e0
    void SetVisible();  // compared: 0xd535d0

    std::uint8_t       unk00[0x28];
    MemoryContextImpl* memoryContext;
    std::uint8_t       unk30[0x28];
    GFxSprite*         timeline;
    std::uint8_t       unk60[0x60];
    std::uint32_t      viewScaleMode;
    std::uint8_t       unkC4[0x4];
    GRectF             visibleFrameRect;
    std::uint8_t       unkD8[0x8C8];
    std::uint32_t      backgroundColor;
    std::uint8_t       unk9A4[0xC4];
    std::uint32_t      mouseCursorCount;
    std::uint32_t      controllerCount;
    void*              userData;
    std::uint8_t       unkA78[0x1B68];
    std::uint32_t      flags;
    std::uint8_t       unk25E4[0x568];
    std::uint8_t       controllerGroups[16];
    std::uint8_t       unk2B5C[0x4];
    GFxASCharacter*    unk2B60;
    GFxASCharacter*    unk2B68;
    std::uint8_t       unk2B70[0x80];
};
static_assert(offsetof(GFxMovieRoot, memoryContext) == 0x28, "memoryContext sits at 0x28");
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "timeline sits at 0x58");
static_assert(offsetof(GFxMovieRoot, viewScaleMode) == 0xC0, "viewScaleMode sits at 0xC0");
static_assert(offsetof(GFxMovieRoot, visibleFrameRect) == 0xC8, "visibleFrameRect sits at 0xC8");
static_assert(offsetof(GFxMovieRoot, backgroundColor) == 0x9A0, "backgroundColor sits at 0x9A0");
static_assert(offsetof(GFxMovieRoot, mouseCursorCount) == 0xA68, "mouseCursorCount sits at 0xA68");
static_assert(offsetof(GFxMovieRoot, controllerCount) == 0xA6C, "controllerCount sits at 0xA6C");
static_assert(offsetof(GFxMovieRoot, userData) == 0xA70, "userData sits at 0xA70");
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "flags sits at 0x25E0");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups sits at 0x2B4C");
static_assert(offsetof(GFxMovieRoot, unk2B60) == 0x2B60, "root link at 0x2B60");
static_assert(offsetof(GFxMovieRoot, unk2B68) == 0x2B68, "root link at 0x2B68");
static_assert(sizeof(GFxMovieRoot) == 0x2BF0, "GFxMovieRoot size matches CrashLogger PDB layout");
