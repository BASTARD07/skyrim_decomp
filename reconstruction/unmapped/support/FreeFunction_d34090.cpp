// Source exposure: mixed (pinned image listing and merged GFxMovieRoot_d49870.h, GFxMovieRoot_d46a20.h and FreeFunction_d4a890.h)
// Code origin: original reconstruction from the pinned image, using the viewport and matrix declarations in the merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GViewport, GetViewport: CRASHLOGGER_PDB(59818@2026.10.24); via GFxMovieRoot_d49870.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd34090 Functiond34090
// CI hash: 0xd34090 ?Functiond34090@@YAPEAURect@Projection_d34090@@PEAUCharacter@2@PEAU12@PEBUMatrix@2@@Z
#include "FreeFunction_d34090.h"

using Character = Projection_d34090::Character;
using Matrix = Projection_d34090::Matrix;
using Rect = Projection_d34090::Rect;

// Map projected coordinates to the movie frame with its downward vertical axis.
Rect* Functiond34090(Character* character, Rect* result, const Matrix* input)
{
    Matrix matrix;
    if (!input) {
        character->GetWorldMatrix3D(&matrix);
    } else {
        matrix = *input;
    }
    matrix.Combine(*character->FetchView());
    matrix.Combine(*character->FetchProjection());

    GViewport port;
    port.bufferWidth = port.bufferHeight = 0;
    port.left = port.top = 0;
    port.width = port.height = 1;
    port.scissorLeft = port.scissorTop = port.scissorWidth = port.scissorHeight = 0;
    port.flags = 0;
    port.scale = port.aspectRatio = 1.0f;
    character->GetRoot()->GetViewport(&port);
    Rect frame;
    character->GetRoot()->GetFrame(&frame);
    character->GetBounds(result, &matrix, true);

    result->left = (result->left + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    const float bottom = (1.0f - result->top) * (frame.bottom - frame.top) * 0.5f + frame.top;
    result->right = (result->right + 1.0f) * (frame.right - frame.left) * 0.5f + frame.left;
    result->top = (1.0f - result->bottom) * (frame.bottom - frame.top) * 0.5f + frame.top;
    result->bottom = bottom;
    return result;
}
