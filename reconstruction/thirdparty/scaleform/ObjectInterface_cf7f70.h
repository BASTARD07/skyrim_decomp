// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sources named under "Adapted bodies" in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_f_gs.cpp:4
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxASCharacter, GFxASCharacter::matrix, GMatrix2D, GMatrix2D::GMatrix2D, GMatrix2D::SetIdentity, GMatrix2D::SetMatrix, GMatrix2D::data, a_matrix, a_data, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::SetDisplayMatrix, GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, xScale, yScale, rotation, z, zScale, xRotation, yRotation, GetGeometryd33ab0, IsValid: GUESS(low); after X, Y, XScale and so on, GetGeomData and IsValid in the sibling source, where the record is called GeomDataType
// GeometryRecord, GeometryRecord::GeometryRecord, GeometryRecord::matrix, GFxASCharacter::StoreGeometryd375c0, GMatrix2D::GetXd03900, GMatrix2D::GetYd03930, GMatrix2D::GetXScaled03910, GMatrix2D::GetYScaled03940, GMatrix2D::GetRotationd038e0, a_geometry, unk00, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

// A 2D transform: two rows of scale, skew and translation.
class GMatrix2D
{
public:
    // Starts as the identity.
    GMatrix2D() { SetIdentity(); }
    // Copies a_matrix.
    GMatrix2D(const GMatrix2D& a_matrix) { SetMatrix(a_matrix); }

    // Copies all six elements.
    void SetMatrix(const GMatrix2D& a_matrix)
    {
        data[0][0] = a_matrix.data[0][0];
        data[0][1] = a_matrix.data[0][1];
        data[0][2] = a_matrix.data[0][2];
        data[1][0] = a_matrix.data[1][0];
        data[1][1] = a_matrix.data[1][1];
        data[1][2] = a_matrix.data[1][2];
    }

    void SetIdentity();

    bool   IsValid() const;             // callee at 0xd03970
    double GetRotationd038e0() const;
    float  GetXd03900() const;
    double GetXScaled03910() const;
    float  GetYd03930() const;
    double GetYScaled03940() const;

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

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

// Partial view: only the transform is named.
class GFxASCharacter
{
public:
    void GetGeometryd33ab0(GeometryRecord& a_geometry) const;
    void StoreGeometryd375c0(const GeometryRecord& a_geometry);

    std::uint8_t  unk00[0x58];  // 00
    GMatrix2D     matrix;       // 58
    std::uint64_t unk70[0x14];  // 70
};
static_assert(offsetof(GFxASCharacter, matrix) == 0x58, "matrix offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "scripted character size");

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
