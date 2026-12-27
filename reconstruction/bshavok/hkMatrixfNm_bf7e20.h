// Source exposure: mixed (the sibling decompilation; the pinned image listing; through hkArray.h and hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418ca4c0.cpp:1
// hkMatrixfNm, hkMatrixfNm::setFpuMul, sum, k: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_a, a_b, a_row, a_column, row, column: GUESS(low)
// hkMatrixfNm::SetSize, elements, rowCount, columnCount, Stride, At, a_rows, a_columns: GUESS(low); the members are named as in the merged header bshavok/hkMatrixfNm_bf6da0.h
#pragma once

#include "hkArray.h"
#include "hkVector4.h"

// Partial view of hkMatrixfNm: a matrix of any size, stored by columns that are padded to whole vectors.
class hkMatrixfNm
{
public:
    void setFpuMul(const hkMatrixfNm& a_a, const hkMatrixfNm& a_b);  // compared: 0xbf7e20
    void SetSize(int a_rows, int a_columns);                         // callee at 0xbf6b10, declared by the merged header on hkMatrixfNm_bf6da0

    // Numbers from one column to the next.
    int Stride() const { return ((rowCount + 3) >> 2) * 4; }

    // One number of the matrix.
    float& At(int a_row, int a_column) { return elements._data->quad[Stride() * a_column + a_row]; }
    float At(int a_row, int a_column) const { return elements._data->quad[Stride() * a_column + a_row]; }

    hkArray<hkVector4> elements;     // 00
    int                rowCount;     // 10
    int                columnCount;  // 14
};
