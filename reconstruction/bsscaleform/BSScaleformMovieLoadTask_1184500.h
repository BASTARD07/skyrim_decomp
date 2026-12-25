// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing, except GMatrix2D::SetMatrix, which follows the community body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GMatrix2D::SetMatrix from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:28 (MIT)
// GMatrix2D, GMatrix2D::data, GMatrix2D::SetMatrix, a_matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformMovieLoadTask, BSScaleformMovieLoadTask::Function1184500, kTwipsPerPixel, unk00, matrix: GUESS(low); the owning class is uncertain, its neighbours belong to a text drawing object
#pragma once

#include <cstddef>
#include <cstdint>

// Two rows of a plane transform; the last column is the translation.
class GMatrix2D
{
public:
    // Copies every element.
    void SetMatrix(const GMatrix2D& a_matrix)
    {
        data[0][0] = a_matrix.data[0][0];
        data[0][1] = a_matrix.data[0][1];
        data[0][2] = a_matrix.data[0][2];
        data[1][0] = a_matrix.data[1][0];
        data[1][1] = a_matrix.data[1][1];
        data[1][2] = a_matrix.data[1][2];
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

class BSScaleformMovieLoadTask
{
public:
    void Function1184500(const GMatrix2D& a_matrix);  // compared: 0x1184500

    std::uint8_t unk00[0x20];  // 00
    GMatrix2D    matrix;       // 20
};
static_assert(offsetof(BSScaleformMovieLoadTask, matrix) == 0x20, "matrix offset");
