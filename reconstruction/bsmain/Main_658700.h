// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources named below but not opened; the pinned image listing).
// Code origin: declarations from the pinned image listing and the community headers, except NiRefObject and NiPointer, which follow the merged header named under Adapted bodies; the descriptor layout follows the merged unit gamebryo/nimain/BSCullingProcess_152b6d0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject and NiPointer, from the merged header bsshader/ImageSpaceTexture_1554ed0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411b0000_e_f5.cpp:49 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Main, NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, a_ptr, a_rhs, NiAVObject, NiCamera, flags, Flag, kHidden, PlayerCharacter, Get3D1, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCullingProcess, BSGeometryListCullingProcess, ClearCollectedGeometry, CullDescriptor, DispatchCullAndAccumulate: CRASHLOGGER_PDB(59818@2026.10.24)
// accumulator, unk08, camera, unk18, unk20, unk28, geometryListProcess, unk38, sceneRoot, lightData, unk50, renderTargetIndex, ringSelect, unk60, unk61, unk62: CRASHLOGGER_PDB(59818@2026.10.24)
// g_player3230778: GUESS(low); the name merged units give the player pointer
// Function658700, a_accumulate, a_arg2, a_arg3, g_firstPersonCuller3436040, g_camera3436220, PlayerCharacter::Unk_01 to PlayerCharacter::Unk_6E, NiRefObject::unk0C, NiAVObject::unk10, unk5D, unk5E, unk5F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* const old = _ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const incoming = a_rhs._ptr;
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

    T* _ptr;  // 00
};

// Partial view: only the flags are declared.
class NiAVObject : public NiRefObject
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0
    };

    std::uint8_t  unk10[0xE4];  // 10
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class NiCamera : public NiAVObject
{
};

class BSCullingProcess
{
public:
    void ClearCollectedGeometry();  // callee at 0xfee050
};

class BSGeometryListCullingProcess : public BSCullingProcess
{
};

// What to cull and where to collect the result.
struct CullDescriptor
{
    CullDescriptor();  // callee at 0x152b6d0

    // Culls the scene and hands the visible geometry on.
    void DispatchCullAndAccumulate(std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x152b740

    NiPointer<NiRefObject>        accumulator;          // 00
    NiPointer<NiRefObject>        unk08;                // 08
    NiPointer<NiCamera>           camera;               // 10
    void*                         unk18;                // 18
    void*                         unk20;                // 20
    void*                         unk28;                // 28
    BSGeometryListCullingProcess* geometryListProcess;  // 30
    void*                         unk38;                // 38
    NiPointer<NiAVObject>         sceneRoot;            // 40
    void*                         lightData;            // 48
    void*                         unk50;                // 50
    std::int32_t                  renderTargetIndex;    // 58
    std::uint8_t                  ringSelect;           // 5C
    std::uint8_t                  unk5D;                // 5D
    std::uint8_t                  unk5E;                // 5E
    std::uint8_t                  unk5F;                // 5F
    std::uint8_t                  unk60;                // 60
    bool                          unk61;                // 61
    std::uint8_t                  unk62;                // 62
};
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "CullDescriptor::sceneRoot offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

// Partial view: the virtual functions before the one used here are placeholders, the members are left out.
class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
};

extern PlayerCharacter*              g_player3230778;
extern BSGeometryListCullingProcess* g_firstPersonCuller3436040;
extern NiPointer<NiCamera>           g_camera3436220;

class Main
{
public:
    void Function658700(bool a_accumulate);  // compared: 0x658700
};
