// Source exposure: mixed (the pinned image listing; sibling sources; solved units; community declarations; CrashLogger PDB names; sibling symbol map through bscore/MemoryManager.h).
// Code origin: adapted from the cited Fallout 4 body; the New Vegas body, read after the match, has the same steps; offsets, sizes and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiControllerSequence::CopyMembers, NiRefObject::DecRefCount and operator new[] (operatornew in the origin check) from the cited sibling (CC0-1.0); both NiPointer assignments follow the solved bsshader/BSLightingShaderMaterialLODLandscape_1527ae0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:276
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence_noehsc_variant.cpp:1338
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:30
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:81
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiControllerSequence::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::CopyMembers, pkDest, kCloning, aSize, previous, newRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject::GetOrCreateClone: GUESS(low); the name the solved nimain/NiObject_edc970.h gives this callee
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, a_rhs, NiObject, NiControllerSequence, InterpArrayItem, IDTag, NiInterpolator, NiInterpController, NiTextKeyExtraData, BSAnimNote, NiAVObject, NiBlendInterpolator, NiControllerManager, NiStringPalette, NiCloningProcess, CreateClone, BSFixedString, _data, name, arraySize, arrayGrowBy, interpArray, idTagArray, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx, animNotes, numNotes, removableObjects, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem::priority, a_object, incoming, index, note, every UnkNN slot, every unkNN member: GUESS(low); the community class calls priority pad19
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class NiCloningProcess;

// Arrays come from the engine's allocator.
inline void* operator new[](std::size_t aSize)
{
    return MemoryManager::Instance().Allocate(aSize, 0, false);
}

// A pooled string handle.
class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0

    const char* _data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds a holder.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops a holder; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        const long newRefCount = _InterlockedDecrement(&_refCount);
        if (newRefCount == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object. The solved nimain/NiPointer.h has no assignment that compares the two pointers itself.
template <class T>
class NiPointer
{
public:
    // Holds nothing at first.
    NiPointer() : _ptr(nullptr) {}
    // Drops the reference.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* previous = _ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    // Shares the object another pointer holds.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* previous = _ptr;
            T* incoming = a_rhs._ptr;
            if (incoming) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    // The object itself.
    operator T*() const { return _ptr; }
    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }
    // Reaches the object.
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
public:
    virtual void Unk02();                               // 02
    virtual void Unk03();                               // 03
    virtual void Unk04();                               // 04
    virtual void Unk05();                               // 05
    virtual void Unk06();                               // 06
    virtual void Unk07();                               // 07
    virtual void Unk08();                               // 08
    virtual void Unk09();                               // 09
    virtual void Unk0A();                               // 0A
    virtual void Unk0B();                               // 0B
    virtual void Unk0C();                               // 0C
    virtual void Unk0D();                               // 0D
    virtual void Unk0E();                               // 0E
    virtual void Unk0F();                               // 0F
    virtual void Unk10();                               // 10
    virtual void Unk11();                               // 11
    virtual void Unk12();                               // 12
    virtual void Unk13();                               // 13
    virtual void Unk14();                               // 14
    virtual void Unk15();                               // 15
    virtual void Unk16();                               // 16
    virtual NiObject* CreateClone(NiCloningProcess& kCloning);  // 17

    void      CopyMembers(NiObject* pkDest, NiCloningProcess& kCloning);  // callee at 0xedc750
    NiObject* GetOrCreateClone(NiCloningProcess& kCloning);              // callee at 0xedc970
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiInterpolator : public NiObject
{
};

class NiInterpController : public NiObject
{
};

class NiTextKeyExtraData : public NiObject
{
};

class BSAnimNote : public NiObject
{
};

class NiAVObject;
class NiBlendInterpolator;
class NiControllerManager;
class NiStringPalette;

// A sequence of animated properties; each has an interpolator and a tag that names its target.
class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem
    {
        InterpArrayItem();   // callee at 0xf5af80
        ~InterpArrayItem();  // callee at 0xf5b120

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        IDTag();   // callee at 0xf5b430
        ~IDTag();  // callee at 0xf5b0e0

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    // Makes pkDest a copy of this sequence.
    void CopyMembers(NiControllerSequence* pkDest, NiCloningProcess& kCloning);  // compared: 0xf54030

    BSFixedString                 name;                     // 10
    std::uint32_t                 arraySize;                // 18
    std::uint32_t                 arrayGrowBy;              // 1C
    InterpArrayItem*              interpArray;              // 20
    IDTag*                        idTagArray;               // 28
    float                         seqWeight;                // 30
    std::uint32_t                 unk34;                    // 34
    NiPointer<NiTextKeyExtraData> textKeys;                 // 38
    std::uint32_t                 cycleType;                // 40
    float                         frequency;                // 44
    float                         beginKeyTime;             // 48
    float                         endKeyTime;               // 4C
    float                         lastTime;                 // 50
    float                         weightedLastTime;         // 54
    float                         lastScaledTime;           // 58
    std::uint32_t                 unk5C;                    // 5C
    NiControllerManager*          owner;                    // 60
    std::uint32_t                 state;                    // 68
    float                         offset;                   // 6C
    float                         startTime;                // 70
    float                         endTime;                  // 74
    float                         destFrame;                // 78
    std::uint32_t                 unk7C;                    // 7C
    NiControllerSequence*         partnerSequence;          // 80
    BSFixedString                 accumRootName;            // 88
    NiAVObject*                   accumRoot;                // 90
    NiStringPalette*              deprecatedStringPalette;  // 98, held by a counted pointer
    std::int16_t                  curAnimNIdx;              // A0
    std::uint16_t                 unkA2;                    // A2
    std::uint32_t                 unkA4;                    // A4
    NiPointer<BSAnimNote>*        animNotes;                // A8
    std::uint16_t                 numNotes;                 // B0
    bool                          removableObjects;         // B2
};
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence::owner offset");
static_assert(offsetof(NiControllerSequence, accumRootName) == 0x88, "NiControllerSequence::accumRootName offset");
static_assert(offsetof(NiControllerSequence, animNotes) == 0xA8, "NiControllerSequence::animNotes offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
