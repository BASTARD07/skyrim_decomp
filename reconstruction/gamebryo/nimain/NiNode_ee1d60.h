// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inlined parent reset follows the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_f4.cpp:764
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_6_f4.cpp:43 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_c_f4.cpp:27 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:1250 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_5_o2.cpp:97 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiObjectNET, NiAVObject, NiNode, NiTArray, NiTObjectArray, NiObjectNET::name, controllers, extra, extraDataSize, maxSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::~NiAVObject, NiAVObject::GetRTTI, NiAVObject::LoadBinary, NiAVObject::LinkObject, NiAVObject::RegisterStreamables, NiAVObject::SaveBinary, NiAVObject::IsEqual, NiAVObject::ProcessClone, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::~NiNode, NiNode::GetRTTI, NiNode::AsNode, NiNode::CreateClone, NiNode::LoadBinary, NiNode::LinkObject, NiNode::RegisterStreamables, NiNode::SaveBinary, NiNode::IsEqual, NiNode::ProcessClone, NiNode::UpdateControllers, NiNode::PerformOp, NiNode::AttachProperty, NiNode::GetObjectByName, NiNode::SetSelectiveUpdateFlags, NiNode::UpdateDownwardPass, NiNode::UpdateSelectedDownwardPass, NiNode::UpdateRigidDownwardPass, NiNode::UpdateWorldBound, NiNode::UpdateTransformAndBounds, NiNode::OnVisible, NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2, NiNode::DetachChildAt1, NiNode::DetachChildAt2, NiNode::SetAt1, NiNode::SetAt2, NiNode::UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, NiPointer::operator=, NiPointer::operator->, NiPointer::_ptr, a_ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The virtual functions of NiObject and NiObjectNET as in declarations/NiObject.h and declarations/NiObjectNET.h, labelled there
// kNoParentIndex, NiAVObject::GetParentIndex, NiAVObject::unk3C, NiRefObject::unk0C: GUESS(low)
// a_child, a_childOut, NiAVObject::parent, NiAVObject::parentIndex, NiNode::children, NiTArray::~NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::DetachParent, NiTArray::GetSize, NiTArray::GetAt, NiTArray::RemoveAt, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
class BSDynamicTriShape;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAlphaProperty;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiNode;
class NiObject;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiUpdateData;
class PerformOpFunc;

// An object that counts its references.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A counting pointer.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object.
    explicit NiPointer(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        _ptr = a_ptr;
    }

    // Drops the reference.
    ~NiPointer()
    {
        if (_ptr) {
            // RULE-EXCEPTION: R16, a call of DecRefCount here does not reproduce the compared function.
            // scene objects are shared across threads
            const long count = _InterlockedDecrement(&_ptr->_refCount);
            if (count == 0) {
                _ptr->DeleteThis();
            }
        }
    }

    // Takes the new reference before it drops the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const incoming = a_rhs._ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    // The number of slots in use, empty ones between them included.
    std::uint32_t GetSize() const { return _freeIdx; }

    // The element at an index.
    const T& GetAt(std::uint32_t uiIndex) const { return _data[uiIndex]; }

    T RemoveAt(std::uint32_t uiIndex);  // callee at 0xee3760

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<NiPointer<int>>) == 0x18, "NiTObjectArray size");

constexpr std::uint32_t kNoParentIndex = 0xFFFFFFFF;

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject community size");

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void PostLinkObject(NiStream& a_stream) override;  // 1E

    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_counted) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    // The place among the parent's children, or kNoParentIndex.
    std::uint32_t GetParentIndex() const { return parentIndex; }

    // Forgets the parent node and the place in its children.
    void DetachParent()
    {
        parent = nullptr;
        parentIndex = kNoParentIndex;
    }

    NiNode*       parent;        // 30
    std::uint32_t parentIndex;   // 38
    std::uint8_t  unk3C[0xD4];   // 3C
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    ~NiNode() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    NiNode* AsNode() override;  // 03
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_counted) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void UpdateControllers(NiUpdateData& a_data) override;  // 25
    void PerformOp(PerformOpFunc& a_func) override;  // 26
    void AttachProperty(NiAlphaProperty* a_property) override;  // 27
    NiAVObject* GetObjectByName(const BSFixedString& a_name) override;  // 2A
    void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override;  // 2B
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C
    void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2D
    void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2E
    void UpdateWorldBound() override;  // 2F
    void UpdateTransformAndBounds(NiUpdateData& a_data) override;  // 31
    void OnVisible(NiCullingProcess& a_process) override;  // 34
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail = false);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37, compared: 0xee1d60
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
