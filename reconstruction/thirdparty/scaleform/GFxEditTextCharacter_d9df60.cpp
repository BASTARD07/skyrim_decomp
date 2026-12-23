// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9df60 GFxEditTextCharacter::GetTextOrigin
// Adapted bodies: none
#include "GFxEditTextCharacter_d9df60.h"

// guess: gives the position, in pixels, that puts the visible text at the place the display info asks for.
PointF GFxEditTextCharacter::GetTextOrigin(const DisplayInfo& info)
{
    constexpr double kTwipsPerPixel = 20.0;
    constexpr float kTwipsPerPixelF = 20.0f;

    // The field's own matrix places its text.
    const GMatrix2D& textMatrix = matrix;
    PointF position(
        info.IsFlagSet(DisplayInfo::kX) ? static_cast<float>(info.GetX() * kTwipsPerPixel) : static_cast<float>(geomData->x),
        info.IsFlagSet(DisplayInfo::kY) ? static_cast<float>(info.GetY() * kTwipsPerPixel) : static_cast<float>(geomData->y));
    PointF transformed;
    textMatrix.TransformPoint(&transformed, position);
    position = transformed;
    position -= document->GetViewRect()->TopLeft();
    textMatrix.TransformPointByInverse(&transformed, position);
    position.x = transformed.x / kTwipsPerPixelF;
    position.y = transformed.y / kTwipsPerPixelF;
    return position;
}
