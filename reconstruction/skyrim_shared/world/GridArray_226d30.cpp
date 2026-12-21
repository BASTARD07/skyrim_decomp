// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the body shape is adapted from the sibling body labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x226d30 GridArray::Shift
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/gridarray.cpp:59
// GridArray::Shift: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "GridArray_226d30.h"

#include <cmath>

void GridArray::Shift(std::int32_t a_cols, std::int32_t a_rows)
{
    std::uint32_t j = 0;
    std::uint32_t i = 0;

    centerX += a_cols;
    centerY += a_rows;

    if (static_cast<std::uint32_t>(std::abs(a_cols)) >= length || static_cast<std::uint32_t>(std::abs(a_rows)) >= length) {
        DetachAll();
        return;
    }

    while (a_cols != 0) {
        if (a_cols < 0) {
            for (i = 0; i < length; ++i) {
                j = length - 1;
                Detach(j, i);
                for (; j > 0; --j) {
                    MoveItem(j - 1, i, j, i);
                }
                ClearItem(j, i);
            }
            ++a_cols;
        } else {
            for (i = 0; i < length; ++i) {
                j = 0;
                Detach(j, i);
                for (; j < length - 1; ++j) {
                    MoveItem(j + 1, i, j, i);
                }
                ClearItem(j, i);
            }
            --a_cols;
        }
    }

    while (a_rows != 0) {
        if (a_rows < 0) {
            for (j = 0; j < length; ++j) {
                i = length - 1;
                Detach(j, i);
                for (; i > 0; --i) {
                    MoveItem(j, i - 1, j, i);
                }
                ClearItem(j, i);
            }
            ++a_rows;
        } else {
            for (j = 0; j < length; ++j) {
                i = 0;
                Detach(j, i);
                for (; i < length - 1; ++i) {
                    MoveItem(j, i + 1, j, i);
                }
                ClearItem(j, i);
            }
            --a_rows;
        }
    }
}
