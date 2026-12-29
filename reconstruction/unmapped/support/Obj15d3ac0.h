// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, through GFxMovieRoot_d48a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the viewport and the end of an open batch come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GViewport: from thirdparty/scaleform/GFxMovieRoot_d48a20.h, labelled there
// EndBatch: from unmapped/support/UIRenderer_15d31c0.h, labelled there
// Obj15d3ac0, Obj15d3ac0::Function15d3ac0: GUESS(low) STANDIN; the owner is unknown and the function does not read the object
// SetViewport_15d3ac0, a_viewport, aspect, kLayoutWidth, kWideAspect, kWidestAspect, Function15ef5b0: GUESS(low)
// g_viewport20db890, g_viewports20db6f0: GUESS(low); the merged FreeFunction_15d3370.h, UI_element_15e7620.h and skyrim/interface/UI_bar_1607070.h know the same data by other types
// g_styleIndex369acb4: GUESS(low); the name in the merged FreeFunction_15d3370.h
// Adapted bodies: none
#pragma once

#include "../../thirdparty/scaleform/GFxMovieRoot_d48a20.h"
#include "UIRenderer_15d31c0.h"

// The part of the screen that the interface uses. The game starts it and the table below at multiples of sixteen bytes.
extern alignas(16) GViewport g_viewport20db890;    // data at 0x20db890
extern alignas(16) GViewport g_viewports20db6f0[];  // data at 0x20db6f0; the text renderer starts with the entry that the index names
// The merged FreeFunction_15d3370.h declares the table as const, with a type of its own; this function writes to it.
extern int                   g_styleIndex369acb4;   // data at 0x369acb4

void Function15ef5b0();  // callee at 0x15ef5b0; works on the root object of the interface, not looked at further

// Takes over a viewport for the interface. On a screen at least twice as wide as high, the interface gets a centred part with the
// shape 16 to 9. The scale fits the layout of the interface into the width. The first entry of the table becomes a copy and the one in
// use, and an open batch is ended.
inline void SetViewport_15d3ac0(const GViewport& a_viewport)
{
    constexpr float kLayoutWidth = 3840.0f;  // guess: the width for which the pages are laid out
    constexpr float kWideAspect = 16.0f / 9.0f;
    constexpr float kWidestAspect = 2.0f;

    // NOTE: original quirk, the members are copied one by one, the scale too, although it is worked out below.
    g_viewport20db890.bufferWidth = a_viewport.bufferWidth;
    g_viewport20db890.bufferHeight = a_viewport.bufferHeight;
    g_viewport20db890.left = a_viewport.left;
    g_viewport20db890.top = a_viewport.top;
    g_viewport20db890.width = a_viewport.width;
    g_viewport20db890.height = a_viewport.height;
    g_viewport20db890.scissorLeft = a_viewport.scissorLeft;
    g_viewport20db890.scissorTop = a_viewport.scissorTop;
    g_viewport20db890.scissorWidth = a_viewport.scissorWidth;
    g_viewport20db890.scissorHeight = a_viewport.scissorHeight;
    g_viewport20db890.flags = a_viewport.flags;
    g_viewport20db890.scale = a_viewport.scale;
    g_viewport20db890.aspectRatio = a_viewport.aspectRatio;

    const float aspect = static_cast<float>(a_viewport.width) / static_cast<float>(a_viewport.height);
    if (aspect < kWidestAspect) {
        g_viewport20db890.scale = static_cast<float>(g_viewport20db890.width) * (1.0f / kLayoutWidth);
    } else {
        g_viewport20db890.width = static_cast<std::int32_t>(static_cast<float>(a_viewport.height) * kWideAspect);
        g_viewport20db890.scale = static_cast<float>(g_viewport20db890.width) * (1.0f / kLayoutWidth);
        g_viewport20db890.left = a_viewport.width / 2 - g_viewport20db890.width / 2;
    }

    g_styleIndex369acb4 = 0;
    g_viewports20db6f0[0] = g_viewport20db890;
    Function15ef5b0();
    EndBatch();
}

class Obj15d3ac0
{
public:
    void Function15d3ac0(const GViewport& a_viewport);  // compared: 0x15d3ac0
};
