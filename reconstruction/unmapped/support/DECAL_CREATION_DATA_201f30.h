// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DECAL_CREATION_DATA, DECAL_CREATION_DATA::ctor, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, unk48, width, height, depth, rotation, unk7C, parentCell, parallaxScale, unk8C, unk90, shininess, angleThreshold, unkA0, unkB0, unkB4, unkB6, parallax, alphaTesting, alphaBlending, parallaxPasses, unkBB, unkBE, unkC0: CRASHLOGGER_PDB(59818@2026.10.24)
// DECAL_CREATION_DATA_Vector, DECAL_CREATION_DATA_Vector::DECAL_CREATION_DATA_Vector, DECAL_CREATION_DATA_Vector::operator=, x, y, z, DECAL_CREATION_DATA_Matrix, elements, DECAL_CREATION_DATA_Zero, DECAL_CREATION_DATA_Identity, DECAL_CREATION_DATA_InvalidHandle, color, optionBF, DECAL_CREATION_DATA_Color, DECAL_CREATION_DATA_Color::DECAL_CREATION_DATA_Color, red, green, blue, optionBC, optionBD: GUESS(low)
#pragma once

struct DECAL_CREATION_DATA_Vector
{
    float x;
    float y;
    float z;

    inline DECAL_CREATION_DATA_Vector() : x(0), y(0), z(0) {}

    inline DECAL_CREATION_DATA_Vector& operator=(const DECAL_CREATION_DATA_Vector& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct DECAL_CREATION_DATA_Color
{
    float red;
    float green;
    float blue;

    inline DECAL_CREATION_DATA_Color(float r = 0, float g = 0, float b = 0) : red(r), green(g), blue(b) {}
};

struct DECAL_CREATION_DATA_Matrix
{
    float elements[3][3];
};

extern const DECAL_CREATION_DATA_Vector DECAL_CREATION_DATA_Zero;
extern const DECAL_CREATION_DATA_Matrix DECAL_CREATION_DATA_Identity;
extern unsigned DECAL_CREATION_DATA_InvalidHandle;

class DECAL_CREATION_DATA
{
public:
    DECAL_CREATION_DATA();

    DECAL_CREATION_DATA_Vector origin;
    DECAL_CREATION_DATA_Vector direction;
    DECAL_CREATION_DATA_Vector surfaceNormal;
    unsigned objRef;
    void* avObj;
    void* clone;
    void* texSet;
    void* texSet2;
    int unk48;
    float width;
    float height;
    float depth;
    DECAL_CREATION_DATA_Matrix rotation;
    unsigned unk7C;
    void* parentCell;
    float parallaxScale;
    unsigned unk8C;
    unsigned long long unk90;
    float shininess;
    float angleThreshold;
    float unkA0;
    DECAL_CREATION_DATA_Color color;
    unsigned unkB0;
    unsigned short unkB4;
    unsigned char unkB6;
    unsigned char parallax;
    unsigned char alphaTesting;
    unsigned char alphaBlending;
    unsigned char parallaxPasses;
    unsigned char unkBB;
    unsigned char optionBC;
    unsigned char optionBD;
    unsigned char unkBE;
    unsigned char optionBF;
    unsigned unkC0;
};

static_assert(sizeof(DECAL_CREATION_DATA) == 0xc8, "decal data size");
