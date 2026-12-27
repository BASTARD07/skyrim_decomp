// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ViewPoint, ViewScale, ViewMatrix, MovieView, MapPointOwner, ViewValue, ViewCall, MapPoints994580: GUESS(low) STANDIN; only what these functions need is declared
// x, y, entry, scale, g_identity20cce50, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, TranslateToScreen, ToScreen, unk00000, topLeft, bottomRight, unk000A0, view, objectInterface, type, number, GetNumber, unk00, owner, unk20, arguments, Set: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ViewPoint
{
    ViewPoint() {}
    ViewPoint(float a_x, float a_y) : x(a_x), y(a_y) {}
    ViewPoint& operator=(const ViewPoint& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        return *this;
    }
    float x;  // 00
    float y;  // 04
};

struct ViewScale
{
    float entry[4];  // 00
};

struct ViewMatrix
{
    ViewMatrix(const ViewMatrix& a_other) : scale(a_other.scale), x(a_other.x), y(a_other.y) {}

    ViewScale scale;  // 00
    float     x;      // 10
    float     y;      // 14
};

extern const ViewMatrix g_identity20cce50;  // data at 0x20cce50

// Partial view: only the slot that is called has a name.
class MovieView
{
public:
    virtual ~MovieView();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual ViewPoint TranslateToScreen(const ViewPoint& a_point, const ViewMatrix* a_matrix);
};

// guess: the menu that has the map
struct ViewCall;

class MapPointOwner
{
public:
    ViewPoint ToScreen(const ViewCall& a_call, std::uint32_t a_first) const;

    std::uint8_t unk00000[0x90];     // 00000
    ViewPoint    topLeft;            // 00090
    ViewPoint    bottomRight;        // 00098
    std::uint8_t unk000A0[0x303A8];  // 000A0
    MovieView*   view;               // 30448
};

// A script value that holds a number.
struct ViewValue
{
    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    double        number;           // 10
};

// A call from a script.
struct ViewCall
{
    double GetNumber(std::uint32_t a_index) const { return arguments[a_index].number; }

    std::uint8_t     unk00[0x18];  // 00
    MapPointOwner*   owner;        // 18
    std::uint64_t    unk20;        // 20
    const ViewValue* arguments;    // 28
};

// Turns two numbers of the call, starting at a_first, into a point on the screen.
inline ViewPoint MapPointOwner::ToScreen(const ViewCall& a_call, std::uint32_t a_first) const
{
    MovieView* const movie = view;
    ViewMatrix       matrix(g_identity20cce50);
    ViewPoint        point(static_cast<float>(a_call.GetNumber(a_first)), static_cast<float>(a_call.GetNumber(a_first + 1)));
    return movie->TranslateToScreen(point, &matrix);
}

// Only holds the function.
class MapPoints994580
{
public:
    static void Set(const ViewCall& a_call);
};
