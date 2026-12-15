// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorRef3DData, ExtraEditorRef3DData::~ExtraEditorRef3DData, ExtraEditorRef3DData::data3D, ExtraEditorRef3DData::dataBound, BSExtraData, BSExtraData::next, BSLines: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::unk10, NiNode::Slot02, NiNode::Slot03, NiNode::Slot04, NiNode::Slot05, NiNode::Slot06, NiNode::Slot07, NiNode::Slot08, NiNode::Slot09, NiNode::Slot0A, NiNode::Slot0B, NiNode::Slot0C, NiNode::Slot0D, NiNode::Slot0E, NiNode::Slot0F, NiNode::Slot10, NiNode::Slot11, NiNode::Slot12, NiNode::Slot13, NiNode::Slot14, NiNode::Slot15, NiNode::Slot16, NiNode::Slot17, NiNode::Slot18, NiNode::Slot19, NiNode::Slot1A, NiNode::Slot1B, NiNode::Slot1C, NiNode::Slot1D, NiNode::Slot1E, NiNode::Slot1F, NiNode::Slot20, NiNode::Slot21, NiNode::Slot22, NiNode::Slot23, NiNode::Slot24, NiNode::Slot25, NiNode::Slot26, NiNode::Slot27, NiNode::Slot28, NiNode::Slot29, NiNode::Slot2A, NiNode::Slot2B, NiNode::Slot2C, NiNode::Slot2D, NiNode::Slot2E, NiNode::Slot2F, NiNode::Slot30, NiNode::Slot31, NiNode::Slot32, NiNode::Slot33, NiNode::Slot34, NiNode::Slot35, NiNode::Slot36, NiNode::Slot37: GUESS(low); placeholders that put DetachChild2 at its community slot
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiPointer::get, NiPointer::operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unk0C: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&m_uiRefCount);
    }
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
    std::uint32_t unk0C;         // 0C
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
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};


class NiNode;

// NiAVObject: reduced to the parent link
class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode* parent;            // 30
};

// NiNode: reduced to the virtual slot this destructor calls; the slots before it are placeholders
class NiNode : public NiAVObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class BSLines : public NiAVObject
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraEditorRef3DData : public BSExtraData
{
public:
    ~ExtraEditorRef3DData() override;

    NiPointer<NiAVObject> data3D;  // 10
    NiPointer<BSLines> dataBound;  // 18
};
static_assert(sizeof(ExtraEditorRef3DData) == 0x20, "ExtraEditorRef3DData size");
