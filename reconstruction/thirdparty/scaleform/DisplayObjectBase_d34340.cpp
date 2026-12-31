// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing; the public Fallout 4 sibling decompilation through the included header GFxMovieView_907130.h).
// Code origin: original reconstruction from the pinned image listing; one adapted body from an included header, named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd34340 DisplayObjectBase::Functiond34340
// CI hash: 0xd34340 ?Functiond34340@DisplayObjectBase@@QEAAXPEAUCornerPoint_d321a0@@PEBVGMatrix3D@@@Z
// Adapted bodies: the default constructor of GViewport of bsscaleform/GFxMovieView_907130.h, whose last two lines follow momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58
#include "DisplayObjectBase_d34340.h"

// Gives where on the visible frame the four corners of the character are shown.
void DisplayObjectBase::Functiond34340(CornerPoint_d321a0* a_corners, const GMatrix3D* a_world)
{
    GMatrix3D world;
    if (!a_world) {
        GetWorldMatrix3D(&world);
    } else {
        world = *a_world;
    }
    world.Append(*GetViewMatrix3D(true));
    world.Append(*GetPerspectiveMatrix3D(true));

    GViewport viewport;
    GetMovieRoot()->GetViewport(&viewport);
    const GRectF frame = GetMovieRoot()->GetVisibleFrameRect();

    Unk0E(a_corners, world, true);
    // The clip space grows upwards, the frame downwards.
    a_corners[0].x = (a_corners[0].x + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    a_corners[0].y = (1.0f - a_corners[0].y) * (frame.bottom - frame.top) * 0.5f + frame.top;
    a_corners[1].x = (a_corners[1].x + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    a_corners[1].y = (1.0f - a_corners[1].y) * (frame.bottom - frame.top) * 0.5f + frame.top;
    a_corners[2].x = (a_corners[2].x + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    a_corners[2].y = (1.0f - a_corners[2].y) * (frame.bottom - frame.top) * 0.5f + frame.top;
    a_corners[3].x = (a_corners[3].x + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    a_corners[3].y = (1.0f - a_corners[3].y) * (frame.bottom - frame.top) * 0.5f + frame.top;
}
