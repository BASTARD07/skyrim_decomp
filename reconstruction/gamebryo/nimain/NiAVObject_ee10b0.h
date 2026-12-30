// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiTransform, NiBound, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, lodMode, flags02, NiObjectNET::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransform::MakeIdentity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::NiAVObject, NiTransform::NiTransform, NiPointer, NiCollisionObject, NiNode, unk03C, unk10A, g_worldBoundX_331c4b8, g_worldBoundY_331c4bc, g_worldBoundZ_331c4c0, g_worldBoundRadius_331c4c4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

struct NiPoint3
{
    float x, y, z;
};

class NiTransform
{
public:
    NiTransform() : translate{0.0f, 0.0f, 0.0f} {}
    void MakeIdentity();

    float rotate[9];   // 00
    NiPoint3 translate;  // 24
    float scale;       // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;
    float radius;
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiObjectNET
{
public:
    NiObjectNET();
    virtual ~NiObjectNET();

    std::uint8_t unknown10[0x28];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiCollisionObject;

template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* ptr;
};

class NiAVObject : public NiObjectNET
{
public:
    NiAVObject();
    ~NiAVObject() override;

    NiNode* parent;                    // 30
    std::uint32_t parentIndex;         // 38
    std::uint32_t unk03C;              // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform local;                 // 48
    NiTransform world;                 // 7C
    NiTransform previousWorld;         // B0
    NiBound worldBound;                // E4
    std::uint32_t flags;               // F4
    void* userData;                    // F8
    float fadeAmount;                  // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t lodMode;              // 108
    std::uint8_t flags02;              // 109
    std::uint16_t unk10A;              // 10A
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

extern float g_worldBoundX_331c4b8;
extern float g_worldBoundY_331c4bc;
extern float g_worldBoundZ_331c4c0;
extern float g_worldBoundRadius_331c4c4;
