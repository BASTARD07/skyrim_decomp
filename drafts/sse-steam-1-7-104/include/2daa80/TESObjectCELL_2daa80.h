// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the FNV, Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened; community declarations, read through declaration lines only, and through the included skyrim_shared/refs/BSHandleRefObject.h; the merged bsscript/GameFunctions_35cfa0.h, whose handle constructor this one follows; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle constructor follows the merged unit named above
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (CC0-1.0); NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0); NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea6bb0.cpp:76 (CC0-1.0); ObjectRefHandle::ObjectRefHandle as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea6bb0.cpp:76 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiObject, NiObjectNET, NiAVObject, NiNode, BSMultiBoundNode, BSMultiBound, BSMultiBoundShape, TESObjectCELL, TESForm, TESFullName, TESObjectREFR: EXE_RTTI; the CrashLogger PDB layouts give the sizes noted at the classes
// NiPointer, NiBound, NiPoint3, NiTMapBase, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiObject::GetRTTI, BSMultiBoundShape::GetLength, BSMultiBound::data, NiBound::center, NiBound::radius, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMapBase::hash_function, NiTMapBase::_capacity, NiTMapBase::_data, NiTMapItem::next, NiTMapItem::first, NiTMapItem::second, NiRefObject::_refCount, NiPoint3::a_rhs, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MultiBoundMap stands in for a NiTMapBase instance
// ObjectRefHandle: GUESS(low) STANDIN; CommonLibSSE-NG has the name as an alias of a handle template, which is not followed here
// MultiBoundMap::Item: GUESS(low); the map item, NiTMapItem in CommonLibSSE-NG
// loadedData, worldBound, multiBound: CRASHLOGGER_PDB(59818@2026.10.24)
// g_invalidHandle219e55c, CreateRefHandle17e640: GUESS(low); the names merged units give the null handle and the callee
// TESObjectCELL::FindMultiBoundNode, GetMultiBoundNode_2da8d0, GetMultiBoundMap_2cb160, TESObjectREFR::GetMultiBoundReference_301da0, BSMultiBoundShape::CompareBound, kInside, MultiBoundMap, GetFirstPos, GetNext: GUESS(low)
// handle, native, ptr, best, length, shape, bound, node, pos, item, index, found, a_ref, a_handle, a_bound, a_pos, a_value, a_key: GUESS(low)
// Slot02 to Slot70, NiRefObject::unk0C, NiObjectNET::unk10, NiObjectNET::unk18, NiObjectNET::unk20, NiObjectNET::unk28, NiObjectNET::unk2C, NiAVObject::unk30, NiAVObject::unk38, NiAVObject::unk40, NiAVObject::unk48, NiAVObject::unkF4: GUESS(low)
// BSMultiBound::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::unk110, BSMultiBoundNode::unk130, TESForm::unk08, TESForm::unk10, TESFullName::unk08, TESObjectREFR::unk30, TESObjectCELL::unk30, TESObjectCELL::tail138, NiTMapBase::unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/skyrim_shared/refs/BSHandleRefObject.h"

// The count shared by the holders of a scene object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads; the last holder deletes the object
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject is 0x10 bytes");

// Holds one count on a scene object.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes a count on the new object before giving the old one back.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Shares the object of another pointer.
    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs.ptr; }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A bounding sphere.
struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound is 0x10 bytes");

class NiRTTI;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A();
    virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24();
};

class NiObjectNET : public NiObject
{
public:
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET is 0x30 bytes");

class NiAVObject : public NiObjectNET
{
public:
    void*         unk30;        // 30; the parent
    std::uint64_t unk38;        // 38
    void*         unk40;        // 40
    float         unk48[0x27];  // 48; the local, world and previous world transforms
    NiBound       worldBound;   // E4
    std::uint32_t unkF4[0x7];   // F4; flags, user data, fade amount, frame counter and LOD
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound at 0xE4");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject is 0x110 bytes");

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk110[0x18];  // 110; the children
};
static_assert(sizeof(NiNode) == 0x128, "NiNode is 0x128 bytes");

// The shape of a multibound: a box, a sphere or a plane.
class BSMultiBoundShape : public NiObject
{
public:
    // How a bound lies against the shape. guess: the value for a bound inside the shape.
    static constexpr std::uint32_t kInside = 2;

    virtual std::uint32_t GetType() = 0;  // 25
    virtual float         GetLength() = 0;  // 26
    virtual bool          Slot27() = 0;  // 27
    // CommonLibSSE-NG lists this slot without parameters or result; the callers here pass a bound and test the result.
    virtual std::uint32_t CompareBound(const NiBound& a_bound) = 0;  // 28
};

class BSMultiBound : public NiObject
{
public:
    std::uint64_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound is 0x20 bytes");

class BSMultiBoundNode : public NiNode
{
public:
    BSMultiBound* multiBound;  // 128
    std::uint64_t unk130;      // 130
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound at 0x128");

class TESObjectREFR;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The handle of a reference.
class ObjectRefHandle
{
public:
    explicit ObjectRefHandle(TESObjectREFR* a_ref);
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : native(a_rhs.native) {}

    std::uint32_t native;  // 00
};

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The map of a cell's multibound nodes by the handle of their references.
class MultiBoundMap
{
public:
    struct Item
    {
        Item*                 next;    // 00
        ObjectRefHandle             first;   // 08
        NiPointer<BSMultiBoundNode> second;  // 10
    };

    virtual ~MultiBoundMap();  // 00
    virtual std::uint32_t hash_function(ObjectRefHandle a_key) const;  // 01

    // The first item of the map, or none.
    Item* GetFirstPos() const
    {
        for (std::uint32_t index = 0; index < _capacity; ++index) {
            if (Item* item = _data[index]) {
                return item;
            }
        }
        return nullptr;
    }

    // Hands out the value at a position and moves the position on to the next item, or to none after the last.
    void GetNext(Item*& a_pos, NiPointer<BSMultiBoundNode>& a_value) const
    {
        Item* item = a_pos;
        a_value = item->second;
        if (item->next) {
            a_pos = item->next;
            return;
        }
        for (std::uint32_t index = hash_function(item->first) + 1; index < _capacity; ++index) {
            if (Item* found = _data[index]) {
                a_pos = found;
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t _capacity;  // 08
    Item**  _data;      // 10
    std::uint64_t unk18;      // 18
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    void*         unk08;  // 08
    std::uint64_t unk10;  // 10; flags, form ID, form type
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    void* unk08;  // 08
};

// A placed reference. Partial view: the bases after the count and the members are not used here.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // The reference whose multibound this one is in, if any. guess: read from the extra data.
    TESObjectREFR* GetMultiBoundReference_301da0() const;  // callee at 0x301da0

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR is 0xA0 bytes");

// Makes a handle for the reference; a reference whose count is zero gets the null handle.
inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
}

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    BSMultiBoundNode* FindMultiBoundNode(TESObjectREFR* a_ref);

    BSMultiBoundNode* GetMultiBoundNode_2da8d0(const ObjectRefHandle& a_handle);  // callee at 0x2da8d0
    MultiBoundMap*    GetMultiBoundMap_2cb160();  // callee at 0x2cb160

    std::uint8_t  unk30[0x100];   // 30
    void*         loadedData;     // 130
    std::uint64_t tail138[0x2];   // 138
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData at 0x130");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL is 0x148 bytes");
