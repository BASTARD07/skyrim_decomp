// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing, except GMatrix2D::SetMatrix in the header, which follows the community body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1184500 BSScaleformMovieLoadTask::Function1184500
// Adapted bodies: GMatrix2D::SetMatrix (header) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:28 (MIT)
#include "BSScaleformMovieLoadTask_1184500.h"

namespace
{
    // guess: twentieths of a pixel, the unit the drawing code keeps positions in.
    constexpr float kTwipsPerPixel = 20.0f;
}

// Keeps a copy of the transform with its translation scaled to the internal unit.
void BSScaleformMovieLoadTask::Function1184500(const GMatrix2D& a_matrix)
{
    matrix.SetMatrix(a_matrix);
    matrix.data[0][2] *= kTwipsPerPixel;
    matrix.data[1][2] *= kTwipsPerPixel;
}
