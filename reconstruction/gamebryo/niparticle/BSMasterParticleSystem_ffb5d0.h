// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSMasterParticleSystem, BSMasterParticleSystem::~BSMasterParticleSystem, emitterObjs, particles, index, maxEmitterObj: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::~NiNode: CRASHLOGGER_PDB(59818@2026.10.24); the base destructor is the callee at 0xee19d0
// EmitterObjectArray, EmitterObjectArray::~EmitterObjectArray: GUESS(low); the array destructor is the callee at 0x222980
// BSTArrayAllocator, BSTArraySize, BSTArray: GUESS(low); the two halves of an array header, named after their callees
// BSTArrayAllocator::~BSTArrayAllocator: GUESS(low); callee at 0xce0f30
// BSTArrayAllocator::Deallocate: GUESS(low); callee at 0xce0ed0
// BSTArraySize::~BSTArraySize: GUESS(low); callee at 0xce0ca0
// data, capacity, size, unk04, unk08, unk14, unk15C, unk160, maxParticlesPerFrame, destroyWhenNotInUse, unk167: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode
{
public:
    virtual ~NiNode();

    std::uint8_t unk08[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct EmitterObjectArray
{
    ~EmitterObjectArray();  // callee at 0x222980

    void* data;
    std::uint64_t capacity;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(EmitterObjectArray) == 0x18, "emitter array size");

class BSTArrayAllocator
{
public:
    ~BSTArrayAllocator();  // callee at 0xce0f30
    void Deallocate();     // callee at 0xce0ed0

    void* data;
    std::uint64_t capacity;
};

class BSTArraySize
{
public:
    ~BSTArraySize();  // callee at 0xce0ca0

    std::uint32_t size;
    std::uint32_t unk04;
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    ~BSTArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class BSMasterParticleSystem : public NiNode
{
public:
    virtual ~BSMasterParticleSystem();  // compared: 0xffb5d0

    EmitterObjectArray emitterObjs;  // 128
    BSTArray particles;              // 140
    std::int32_t index;              // 158
    std::uint32_t unk15C;            // 15C
    std::uint16_t unk160;            // 160
    std::uint16_t maxEmitterObj;     // 162
    std::uint16_t maxParticlesPerFrame;  // 164
    bool destroyWhenNotInUse;        // 166
    std::uint8_t unk167;             // 167
};
static_assert(offsetof(BSMasterParticleSystem, emitterObjs) == 0x128, "emitterObjs offset");
static_assert(offsetof(BSMasterParticleSystem, particles) == 0x140, "particles offset");
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");
