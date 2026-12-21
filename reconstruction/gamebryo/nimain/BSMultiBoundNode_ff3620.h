// Source exposure: mixed (community declarations and the contributor-owned pack; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff3620 BSMultiBoundNode::dtor_deleting
// BSNiNode, BSMultiBound, NiPointer, BSMultiBoundNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound::DeleteThis, BSMultiBound::DecRefCount, BSMultiBoundNode::multiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBound::refCount, NiPointer::pointer: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to the sibling bodies cited below (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the body was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h:106
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRTTI;
class NiObject;
class NiCloningProcess;
class NiStream;
class NiUpdateData;
class NiCullingProcess;
class BSMultiBoundRoom;
class NiPoint3;

// Stand-in for the refcounted bound shape: only the reference count and the delete slot are read.
class BSMultiBound
{
public:
    virtual void Unk_00();        // 00
    virtual void DeleteThis();    // 01

    void DecRefCount()
    {
        // locked subtract: the count is shared between threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed with locked instructions, so other threads share it.
    volatile long refCount;       // 08
};
static_assert(sizeof(BSMultiBound) == 0x10, "BSMultiBound size");

// Owning pointer to the bound shape (reference counted).
class NiPointer
{
public:
    ~NiPointer()
    {
        if (pointer) {
            pointer->DecRefCount();
        }
    }

    NiPointer& operator=(BSMultiBound* a_object)
    {
        BSMultiBound* const previous = pointer;
        if (previous != a_object) {
            if (a_object) {
                // locked add: the count is shared between threads
                _InterlockedIncrement(&a_object->refCount);
            }
            pointer = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    BSMultiBound* pointer;
};

// Stand-in for the node base: only its destructor and its size matter to this unit.
class BSNiNode
{
public:
    virtual ~BSNiNode();          // 00

    std::uint8_t unknown118[0x120];
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

class BSMultiBoundNode : public BSNiNode
{
public:
    ~BSMultiBoundNode() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateWorldBound();  // 2F
    virtual void OnVisible(NiCullingProcess& a_process);  // 34
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D
    virtual BSMultiBoundRoom* GetMultiBoundRoom();  // 3E
    virtual bool QPointWithin(const NiPoint3& a_point);  // 3F
    virtual void Unk_40(void);  // 40
    virtual void Unk_41(void);  // 41

    NiPointer multiBound;         // 128
    std::uint8_t unknown130[0x8]; // 130
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
