// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing; the public Fallout 4 sibling decompilation through the included header GFxMovieView_907130.h).
// Code origin: original reconstruction from the pinned image listing; one adapted body from an included header, named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd34090 DisplayObjectBase::Functiond34090
// CI hash: 0xd34090 ?Functiond34090@DisplayObjectBase@@QEAA?AUGRectF@@PEBVGMatrix3D@@@Z
// bounds, frame, viewport, world, bottom: GUESS(low)
// Adapted bodies: the default constructor of GViewport of bsscaleform/GFxMovieView_907130.h, whose last two lines follow momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f21b0.cpp:58
#include "DisplayObjectBase_d34090.h"

// Gives where on the visible frame the character is shown.
GRectF DisplayObjectBase::Functiond34090(const GMatrix3D* a_world)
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

    GRectF bounds = Unk0F(world, true);
    // The clip space grows upwards, the frame downwards, so the top and the bottom change places.
    bounds.left = (bounds.left + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    const float bottom = (1.0f - bounds.top) * (frame.bottom - frame.top) * 0.5f + frame.top;
    bounds.right = (bounds.right + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    bounds.top = (1.0f - bounds.bottom) * (frame.bottom - frame.top) * 0.5f + frame.top;
    bounds.bottom = bottom;
    return bounds;
}
