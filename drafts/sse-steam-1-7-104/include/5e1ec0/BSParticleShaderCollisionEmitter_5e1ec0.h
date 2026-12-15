// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderCollisionEmitter, BSParticleShaderEmitter, BSParticleShaderEmitter::~BSParticleShaderEmitter, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiAVObject, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSParticleShaderEmitter::unk10, NiRefObject::m_uiRefCount, ::pad0C, BSParticleShaderCollisionEmitter::objectED0, ::unkED8, ::listEE0, ::unkEF0, ::unkEF8, CollisionListEE0, CollisionListEE0::~CollisionListEE0, ::entries, CollisionEntry, CollisionEntry::~CollisionEntry, ::unk00: GUESS(low); members read from the listing: an embedded polymorphic list whose destructor frees an array with array delete
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t pad0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiAVObject : public NiRefObject
{
};

class BSParticleShaderEmitter : public NiRefObject
{
public:
    ~BSParticleShaderEmitter() override;  // out of line

    std::uint8_t unk10[0xEC0];  // 10
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

class CollisionEntry
{
public:
    ~CollisionEntry();  // out of line

    std::uint64_t unk00;  // 00
};

class CollisionListEE0
{
public:
    virtual ~CollisionListEE0()
    {
        delete[] entries;
    }

    CollisionEntry* entries;  // 08
};

class BSParticleShaderCollisionEmitter : public BSParticleShaderEmitter
{
public:
    BSParticleShaderCollisionEmitter();

    NiPointer<NiAVObject> objectED0;  // ED0
    std::uint64_t unkED8;             // ED8
    CollisionListEE0 listEE0;         // EE0
    std::uint64_t unkEF0;             // EF0
    std::uint64_t unkEF8;             // EF8
};
static_assert(offsetof(BSParticleShaderCollisionEmitter, listEE0) == 0xEE0, "listEE0 offset");
static_assert(sizeof(BSParticleShaderCollisionEmitter) == 0xF00, "BSParticleShaderCollisionEmitter size");
