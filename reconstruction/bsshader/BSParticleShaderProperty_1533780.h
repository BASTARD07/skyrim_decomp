// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, written from the listing, except the array, bound and point helpers, which follow the sources named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the array accessors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened; NiBound::SetCenterAndRadius and NiPoint3::operator=, from the solved reconstruction/gamebryo/nimain/NiNode_ee24d0.h, which takes them from the sister sources cited in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:59
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiBound.h:44
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry_decls.h:262
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_2_o2.cpp:528 resembles the compared walk: BSFadeNode::MergeWorldBounds (opened after the draft matched; a relative, not the same function; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_4_o2.cpp:109 resembles NiBound::SetCenterAndRadius (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSParticleShaderProperty, BSParticleShaderProperty::~BSParticleShaderProperty, particleEmitters, particleShaderGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community members are smart pointers, plain pointers here
// BSParticleShaderEmitter, BSParticleShaderEmitter::~BSParticleShaderEmitter, GetBoundsObject, BSParticleShaderGeometry, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, worldBound, NiBound, NiPoint3, center, radius, x, y, z, BSTArray, _data, _capacity, _size, size, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Merge, SetCenterAndRadius, radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in reconstruction/gamebryo/nimain/NiNode_ee24d0.h
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the same header
// a_center, a_radius: GUESS(low); as in the same header
// Function1533780, bound, other, found, object, i, a_other, a_pos, kExtraRadius, Unk_01, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the growable array.
template <class T>
class BSTArray
{
public:
    // The first entry.
    T* data() { return _data; }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // The entry at a position.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

class NiPoint3
{

public:
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A bounding sphere.
struct NiBound
{
    // Grows this sphere until it holds the other one too.
    void Merge(const NiBound* a_other);
    // Takes over a centre and a radius.
    void SetCenterAndRadius(const NiPoint3& a_center, float a_radius)
    {
        center = a_center;
        radius = a_radius;
    }

    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C; the radius is tested against zero as an integer
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// Partial view of a scene object.
class NiAVObject
{
public:
    std::uint32_t unk00[57];   // 00
    NiBound       worldBound;  // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject worldBound offset");

// Partial view of the geometry that draws the particles.
struct BSParticleShaderGeometry
{
    std::uint64_t unk00[34];   // 000
    NiBound       modelBound;  // 110
};
static_assert(offsetof(BSParticleShaderGeometry, modelBound) == 0x110, "BSParticleShaderGeometry modelBound offset");

class BSParticleShaderEmitter
{
public:
    virtual ~BSParticleShaderEmitter();     // 00
    virtual void        Unk_01();           // 01
    virtual NiAVObject* GetBoundsObject();  // 02
};

// Partial view of BSParticleShaderProperty.
class BSParticleShaderProperty
{
public:
    virtual ~BSParticleShaderProperty();

    // Makes the bound of the particle geometry from the bounds of the emitters.
    void Function1533780();

    std::uint64_t                      unk08[41];               // 008
    BSTArray<BSParticleShaderEmitter*> particleEmitters;        // 150
    BSParticleShaderGeometry*          particleShaderGeometry;  // 168
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty particleEmitters offset");
static_assert(offsetof(BSParticleShaderProperty, particleShaderGeometry) == 0x168, "BSParticleShaderProperty particleShaderGeometry offset");

// Extra room around the joined bounds.
constexpr float kExtraRadius = 512.0f;
