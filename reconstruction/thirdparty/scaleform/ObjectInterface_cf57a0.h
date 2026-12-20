// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectInterface::GetDisplayMatrix: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::matrix, GFxMovieRoot, _movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter: EXE_RTTI
// ResolveCharacter, DisplayMatrixCf57a0, DisplayMatrixCf57a0::values, unk00, a_data, a_out, character: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

// A 2x3 display matrix that copies element by element.
struct DisplayMatrixCf57a0
{
    DisplayMatrixCf57a0& operator=(const DisplayMatrixCf57a0& other)
    {
        for (int i = 0; i < 6; ++i) {
            values[i] = other.values[i];
        }
        return *this;
    }

    float values[0x6];  // 00
};

class GFxASCharacter
{
public:
    std::uint8_t        unk00[0x58];  // 00
    DisplayMatrixCf57a0 matrix;       // 58
};
static_assert(offsetof(GFxASCharacter, matrix) == 0x58, "matrix offset");

// Finds the display object a value's data pointer stands for, or null.
GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

class ObjectInterface
{
public:
    bool GetDisplayMatrix(void* a_data, float* a_out);  // compared: 0xcf57a0

    GFxMovieRoot* _movieRoot;  // 0
};
