// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sources named under "Adapted bodies" in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_f_gs.cpp:4
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, a_data, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::SetDisplayMatrix, GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, xScale, yScale, rotation, z, zScale, xRotation, yRotation: GUESS(low); after X, Y, XScale and so on, GetGeomData and IsValid in the sibling source, where the record is called GeomDataType
// GeometryRecord, GeometryRecord::GeometryRecord, GeometryRecord::matrix: GUESS(low)
// GFxSprite, GFxASCharacter, their bases and members: declared and labelled in thirdparty/scaleform/GFxSprite_d658f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxSprite_d658f0.h"

// Position, scale and rotation of a character, as scripts see them.
struct GeometryRecord
{
    // Starts at the origin, unrotated, at full size.
    GeometryRecord()
    {
        x = y = 0;
        rotation = 0.0;
        xScale = yScale = 100.0;
        xRotation = yRotation = 0.0;
        z = 0.0;
        zScale = 100.0;
    }

    std::int32_t x;          // 00
    std::int32_t y;          // 04
    double       xScale;     // 08
    double       yScale;     // 10
    double       rotation;   // 18
    GMatrix2D    matrix;     // 20
    double       z;          // 38
    double       zScale;     // 40
    double       xRotation;  // 48
    double       yRotation;  // 50
};
static_assert(sizeof(GeometryRecord) == 0x58, "geometry record size");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool SetDisplayMatrix(void* a_data, const GMatrix2D& a_matrix);  // compared: 0xcf7f70

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };
};
