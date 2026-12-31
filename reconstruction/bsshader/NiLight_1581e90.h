// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiLight: GUESS(low); the transform, colours and radius used by shadow passes
#pragma once

#include <cstdint>
#include "CullBound_10dfb0.h"

class NiLight : public NiRefCounted
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02

    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0x7C - 0x78];
    NiMatrix3 worldRotation;  // 7C
    NiPoint3 boundCenter;  // A0
    std::uint8_t unknownAC[0xF4 - 0xAC];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    float unknown128;  // 128
    std::uint8_t unknown12C[0x134 - 0x12C];
    float radius;  // 134
    std::uint8_t unknown138[0x158 - 0x138];
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    NiLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
};
static_assert(sizeof(NiLight) == 0x158, "NiLight size");
