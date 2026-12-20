// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, DeleteThis, NiObject, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, NiNode, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleSystemManager, BSParticleSystemManager::Functionff0440: GUESS(low); the queue row's name
// ParticleSystemNode, children, data, size, first, next, target, flag192, g_particlesRTTI, g_impactRTTI: GUESS(low); offsets and the call sequence read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;

// g_particlesRTTI, g_impactRTTI: GUESS(low); type tokens compared after the virtual getters (0x331f120, 0x332e418)
extern const NiRTTI g_particlesRTTI;
extern const NiRTTI g_impactRTTI;

class NiRefObject
{
public:
    virtual ~NiRefObject();    // 00
    virtual void DeleteThis();  // 01

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "ref object size");

class NiNode;

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;                              // 00
    virtual const NiRTTI* GetRTTI() const;              // 02
    virtual NiNode* AsNode();                          // 03
    virtual void* AsSwitchNode();                      // 04
    virtual void* AsFadeNode();                        // 05
    virtual void* AsMultiBoundNode();                  // 06
    virtual void* AsGeometry();                        // 07
    virtual void* AsTriStrips();                       // 08
    virtual void* AsTriShape();                        // 09
    virtual void* AsSegmentedTriShape();               // 0A
    virtual void* AsSubIndexTriShape();                // 0B
    virtual void* AsDynamicTriShape();                 // 0C
    virtual void* AsNiGeometry();                      // 0D
    virtual void* AsNiTriBasedGeom();                  // 0E
    virtual void* AsNiTriShape();                      // 0F
    virtual void* AsParticlesGeom();                   // 10
};
static_assert(sizeof(NiObject) == 0x10, "object size");

// ParticleSystemNode: GUESS(low); element of the linked list walked after the type check
class ParticleSystemNode : public NiObject
{
public:
    std::uint8_t unk10[0x30];  // 10
    ParticleSystemNode* next;  // 40
    std::uint8_t unk48[0x48];   // 48
    void*        target;      // 90
};
static_assert(offsetof(ParticleSystemNode, next) == 0x40, "next offset");
static_assert(offsetof(ParticleSystemNode, target) == 0x90, "target offset");

// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the children array is modelled
class NiNode : public NiObject
{
public:
    struct Children
    {
        void*         vtable;       // 00
        NiObject**    data;         // 08
        std::uint16_t capacity;     // 10
        std::uint16_t size;         // 12
        std::uint16_t elementSize;  // 14
        std::uint16_t growSize;     // 16
    };

    std::uint8_t unk10[0x100];  // 10
    Children     children;     // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "children offset");
static_assert(offsetof(NiNode::Children, data) == 0x08, "children data offset");
static_assert(offsetof(NiNode::Children, size) == 0x12, "children count offset");

class BSParticleSystemManager : public NiObject
{
public:
    static bool Functionff0440(BSParticleSystemManager* a_manager, void* a_target);  // compared: 0xff0440

    std::uint8_t        unk10[0x08];   // 10
    ParticleSystemNode* first;        // 18
    std::uint8_t        unk20[0x172];  // 20
    std::uint8_t        flag192;       // 192
};
static_assert(offsetof(BSParticleSystemManager, first) == 0x18, "first offset");
static_assert(offsetof(BSParticleSystemManager, flag192) == 0x192, "flag offset");
