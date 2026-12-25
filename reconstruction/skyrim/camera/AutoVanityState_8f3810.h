// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the layouts, order and settings the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoVanityState::Update from the cited CC0 sibling; NiPoint3 from skyrim/camera/RaceSexCamera_9678c0.h; NiPointer::~NiPointer from skyrim/camera/FurnitureCameraState_8f66f0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_1_f5_mnipoint3copy.cpp:242
// AutoVanityState, AutoVanityState::GetTranslation, NiQuaternion::ToRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the overload that takes a matrix
// Begin, End, Update, GetRotation, a_rotation, SaveGame, LoadGame, Revert, a_nextState, a_rhs, a_translation, a_buf, camera, id, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, NiPointer, DeleteThis, local, NiTransform, rotate, translate, scale, NiMatrix3, entry, NiPoint3, NiQuaternion, w, x, y, z, NiUpdateData, time, flags, a_data, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::Slot01: GUESS(low)
// TESCamera, TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged header skyrim/camera/TESCamera.h
// SetCameraRoot, TESCamera::Update, a_root, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// TESCamera::unk31, ::unk32, ::unk34: GUESS(low)
// NiAVObject::UpdateObjectUpwards, autoVanityRot: CRASHLOGGER_PDB(59818@2026.10.24)
// a_out, object, remaining, a_matrix, kFullTurn, refCount, ptr, unk0C, unk1C, g_setting20ba018: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiObjectNET, NiAVObject, NiNode, TESCameraState, BSIntrusiveRefCounted: STANDIN EXE_RTTI; partial views with their full base lists
// BSFixedString, _data, NiExtraData, NiTimeController, name, controllers, extra, extraDataSize, maxSize, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::unk2C, NiAVObject::unk30: GUESS(low)
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class NiExtraData;
class NiTimeController;
class TESCameraState;
template <class T> class BSTSmartPointer;

// A named number the game can read from its settings.
class Setting
{
public:
    virtual ~Setting();  // 00
    virtual void Slot01();  // 01

    float       data;   // 08
    const char* name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_setting20ba018;  // rva: 0x20ba018

class NiMatrix3
{

public:
    float entry[3][3];  // 00
};

class NiPoint3
{

public:
    NiPoint3() = default;
    // Sets the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiQuaternion
{

public:
    void ToRotation(NiMatrix3& a_matrix) const;  // callee: 0x2fbdf0

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiUpdateData
{

public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: the reference count is shared between threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view: the virtual functions are not declared.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee: 0xee0930

    std::uint8_t unk30[0x18];  // 30
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class NiNode : public NiAVObject
{
};

// Owns one reference to a counted object.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (T* const object = ptr) {
            // the reference count is shared between threads
            const long remaining = _InterlockedDecrement(&object->refCount);
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    bool GetNode(NiPointer<NiNode>& a_out);  // callee: 0x558e10

    float            rotationInput[2];     // 08
    float            translationInput[3];  // 10
    float            zoomInput;            // 1C
    NiNode*          cameraRoot;           // 20
    TESCameraState*  currentState;         // 28
    bool             enabled;              // 30
    std::uint8_t     unk31;                // 31
    std::uint16_t    unk32;                // 32
    std::uint32_t    unk34;                // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The counted part of a shared object.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;  // 00
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint32_t unk0C;   // 0C
    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class AutoVanityState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8f3810

    using TESCameraState::GetTranslation;
    void GetTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const;  // callee: 0x8f3a10

    float autoVanityRot;  // 20
};
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");
