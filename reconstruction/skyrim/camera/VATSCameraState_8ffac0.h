// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VATSCameraState::Update from the cited Fallout 4 sibling, without its collision part; NiQuaternion::ToRotation and NiMatrix3::SetCol from the Fallout 3 sibling, by way of gamebryo/nimain/NiQuaternion_2fbdf0.h and .cpp; NiPoint3 from skyrim/camera/RaceSexCamera_9678c0.h; NiPointer::~NiPointer from skyrim/camera/FurnitureCameraState_8f66f0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:436
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// NiQuaternion::ToRotation, NiMatrix3::SetCol: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// VATSCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk28, unk30: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, a_nextState, a_rotation, a_translation, a_buf, camera, id, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, NiPointer, a_rhs, DeleteThis, local, NiTransform, rotate, translate, scale, NiMatrix3, entry, NiPoint3, NiQuaternion, w, x, y, z, NiUpdateData, time, flags, a_data, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged header skyrim/camera/TESCamera.h
// SetCameraRoot, TESCamera::Update, a_root, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// TESCamera::unk31, ::unk32, ::unk34: GUESS(low)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// a_out, object, remaining, PlayerCamera::Function8fa5d0, a_position, a_unk, a_matrix, a_col, a_0, a_1, a_2, refCount, ptr, unk0C, unk1C: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82357 (NiMatrix3::SetCol, taken by way of the merged unit; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:520 resembles NiQuaternion::ToRotation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiObjectNET, NiAVObject, NiNode, TESCameraState, BSIntrusiveRefCounted: STANDIN EXE_RTTI; partial views with their full base lists
// BSFixedString, _data, NiExtraData, NiTimeController, name, controllers, extra, extraDataSize, maxSize, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::unk2C, NiAVObject::unk30: GUESS(low)
// PlayerCamera: STANDIN EXE_RTTI; partial view, only its first base is declared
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

class NiMatrix3
{

public:
    // Sets one column, from the top row down.
    void SetCol(std::uint32_t a_col, float a_0, float a_1, float a_2)
    {
        entry[0][a_col] = a_0;
        entry[1][a_col] = a_1;
        entry[2][a_col] = a_2;
    }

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
    // Writes the rotation as a matrix.
    void ToRotation(NiMatrix3& a_matrix) const
    {
        const float x2 = 2.0f * x;
        const float y2 = 2.0f * y;
        const float z2 = 2.0f * z;
        const float wx = x2 * w;
        const float wy = y2 * w;
        const float wz = z2 * w;
        const float xx = x2 * x;
        const float xy = y2 * x;
        const float xz = z2 * x;
        const float yy = y2 * y;
        const float yz = z2 * y;
        const float zz = z2 * z;
        a_matrix.SetCol(0, 1.0f - (yy + zz), xy + wz, xz - wy);
        a_matrix.SetCol(1, xy - wz, 1.0f - (xx + zz), yz + wx);
        a_matrix.SetCol(2, xz + wy, yz - wx, 1.0f - (xx + yy));
    }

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

// Partial view: the empty singleton base is left out.
class PlayerCamera : public TESCamera
{
public:
    void Function8fa5d0(NiPoint3& a_position, void* a_unk);  // callee: 0x8fa5d0
};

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

class VATSCameraState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8ffac0

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");
