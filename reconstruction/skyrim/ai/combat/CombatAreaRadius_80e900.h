// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; symbol-file names through merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_o2.cpp:676
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:12 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:898 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_4_f2.cpp:30 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the origin check after drafting; the names follow CommonLibSSE-NG as labelled below, the body was not copied; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 resembles NiPoint3::operator+ (found by the origin check after drafting; the names follow CommonLibSSE-NG as labelled below, the body was not copied; MIT)
// CombatAreaRadius, CombatArea, CombatObject: CRASHLOGGER_PDB(59818@2026.10.24); the bases and the number of slots of each class come from the image's run-time type information and class tables
// CombatArea::CheckStraightLine, CombatArea::CheckLocation, arStart, arEnd, arLocation, afRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the cited body is the one of CombatAreaShape, which holds a shape of any kind
// CombatMathUtilities, CombatMathUtilities::Shape, CombatMathUtilities::LineSegment, CombatMathUtilities::Sphere, LineSegment::Start, LineSegment::Vector, LineSegment::fSquaredLength, Sphere::Center, Sphere::fRadius, arCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged SweptShape_56b580.h has the same members under symbol-file names
// CalculateIntersection, a_line, a_sphere, a_enter, a_leave: GUESS(low); the sibling reaches such a function through a table entry named pCalculateIntersection
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*, NiPoint3::operator=, NiPoint2, NiPoint2::x, NiPoint2::y, a_x, a_y, a_z, a_rhs, a_scalar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_value32049a0: GUESS(low); the name of the merged unit unmapped/support/ObjectRefHandle_20e10.h; guess: the number of the kind sphere
// CombatAreaRadius::center, CombatAreaRadius::radius: GUESS(low); the names of the merged unit CombatAreaRadius_80e890.h
// LineSegment::LineSegment, LineSegment::Set, a_start, a_vector, a_radius, Shape::uiType, a_type, CombatObject::refCount, CombatObject::unk0C, CombatObject::Unk*, CombatArea::unk*, CombatArea::Unk*, CombatAreaRadius::unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // The zero vector.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Sets the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies each coordinate.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies each coordinate.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Coordinate by coordinate.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator*(const float& a_scalar) const { return NiPoint3(a_scalar * x, a_scalar * y, a_scalar * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

extern std::uint32_t g_value32049a0;  // data at 0x32049a0

namespace CombatMathUtilities
{
// The base of all shapes holds the number of its kind.
struct Shape
{
    // A shape of a kind.
    explicit Shape(std::uint32_t a_type) : uiType(a_type) {}

    std::uint32_t uiType;  // 00
};

struct Sphere : public Shape
{
    // A sphere around a point.
    Sphere(const NiPoint3& arCenter, float a_radius) : Shape(g_value32049a0), Center(arCenter), fRadius(a_radius) {}

    NiPoint3 Center;   // 04
    float    fRadius;  // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere size");

// A piece of a straight line: where it starts, the way to its end and the square of its length.
struct LineSegment
{
    // A line from a point along a vector.
    LineSegment(const NiPoint3& a_start, const NiPoint3& a_vector) { Set(a_start, a_vector); }

    void Set(const NiPoint3& a_start, const NiPoint3& a_vector);  // callee at 0x5654d0

    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment) == 0x1C, "LineSegment size");

// Finds where a line enters and leaves a sphere, as fractions of the line.
bool CalculateIntersection(const LineSegment& a_line, const Sphere& a_sphere, float& a_enter, float& a_leave);  // callee at 0x5666c0
}

// The counted base of the shared combat objects.
class CombatObject
{
public:
    virtual ~CombatObject();  // 00
    virtual void Unk01();     // 01
    virtual void Unk02();     // 02
    virtual void Unk03();     // 03
    virtual void Unk04();     // 04

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

// Partial view of the members.
class CombatArea : public CombatObject
{
public:
    ~CombatArea() override;                                                         // 00
    virtual void Unk05();                                                           // 05
    virtual bool CheckLocation(const NiPoint3& arLocation, float afRadius) const;   // 06
    virtual bool CheckStraightLine(const NiPoint3& arStart, NiPoint3& arEnd) const;  // 07
    virtual void Unk08();                                                           // 08
    virtual void Unk09();                                                           // 09
    virtual void Unk0A();                                                           // 0A
    virtual void Unk0B();                                                           // 0B

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    bool CheckStraightLine(const NiPoint3& arStart, NiPoint3& arEnd) const override;  // 07, compared: 0x80e900

    NiPoint3      center;    // 30
    std::uint32_t unk3C[3];  // 3C
    float         radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, center) == 0x30, "CombatAreaRadius::center offset");
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
