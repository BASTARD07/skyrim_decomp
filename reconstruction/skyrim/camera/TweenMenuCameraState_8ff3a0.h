// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TweenMenuCameraState::Update and TweenMenuCameraState::UpdateInterpolation and the operations of NiPoint2 from the cited CC0 siblings; NiPointer::~NiPointer from skyrim/camera/FurnitureCameraState_8f66f0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_5_f5.cpp:187
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f2.cpp:55
// UpdateInterpolation, StopTweenMenuMode, NiQuaternion::ToRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TweenMenuCameraState, intialRotation, initialFOV, currentAddedRot, targetAddedRot, currentAddedFOV, targetAddedFOV, endingState: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, a_nextState, a_rotation, a_translation, a_buf, camera, id, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// worldFOV, NiPoint2, SqrLength, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer, NiPointer, DeleteThis, local, NiTransform, rotate, translate, scale, NiMatrix3, entry, NiPoint3, NiQuaternion, w, x, y, z, NiUpdateData, time, flags, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::Slot01: GUESS(low)
// TESCamera, TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged header skyrim/camera/TESCamera.h
// SetCameraRoot, TESCamera::Update, a_root, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// TESCamera::unk31, ::unk32, ::unk34: GUESS(low)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// a_out, object, result, remaining, a_matrix, refCount, ptr, unk038, unk0C, unk138, unk1C: GUESS(low)
// g_setting20ba748, g_setting20ba730, g_setting20ba778, g_unk327560c: GUESS(low); guess: two turning speeds, the zoom speed and the seconds since the last frame
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4116 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23781 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_7_o2.cpp:366 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4123 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23782 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_o2.cpp:43 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_o2.cpp:49 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14299 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint2.h:16 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 and :111 resemble NiPoint2::operator+= and NiPoint2::SqrLength (opened while drafting; the bodies kept are those of the sibling at f4blk_141250000_6_f2.cpp:8; MIT)
// NiObject, NiObjectNET, NiAVObject, NiNode, TESCameraState, BSIntrusiveRefCounted: STANDIN EXE_RTTI; partial views with their full base lists
// BSFixedString, _data, NiExtraData, NiTimeController, name, controllers, extra, extraDataSize, maxSize, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::unk2C, NiAVObject::unk30: GUESS(low)
// PlayerCamera: STANDIN EXE_RTTI; partial view, only its first base is declared
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cmath>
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

extern Setting g_setting20ba748;  // rva: 0x20ba748
extern Setting g_setting20ba730;  // rva: 0x20ba730
extern Setting g_setting20ba778;  // rva: 0x20ba778
extern float   g_unk327560c;      // rva: 0x327560c

struct NiPoint2
{
    bool operator==(const NiPoint2& a_rhs) const { return x == a_rhs.x && y == a_rhs.y; }
    NiPoint2 operator-(const NiPoint2& a_rhs) const
    {
        NiPoint2 result(*this);
        result.x -= a_rhs.x;
        result.y -= a_rhs.y;
        return result;
    }
    NiPoint2 operator*(float a_scalar) const
    {
        NiPoint2 result(*this);
        result.x *= a_scalar;
        result.y *= a_scalar;
        return result;
    }
    // Adds another point to this one.
    void operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
    }
    float SqrLength() const { return x * x + y * y; }

    float x;  // 00
    float y;  // 04
};

class NiMatrix3
{

public:
    float entry[3][3];  // 00
};

class NiPoint3
{

public:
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
    // Starts at time zero with no flags.
    NiUpdateData() : time(0.0f), flags(0) {}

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
    void StopTweenMenuMode();  // callee: 0x8f9a00

    std::uint64_t unk038[32];  // 038
    std::uint32_t unk138;      // 138
    float         worldFOV;    // 13C
};
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");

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

class TweenMenuCameraState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8ff3a0

    void UpdateInterpolation();

    NiQuaternion intialRotation;   // 20
    float        initialFOV;       // 30
    NiPoint2     currentAddedRot;  // 34
    NiPoint2     targetAddedRot;   // 3C
    float        currentAddedFOV;  // 44
    float        targetAddedFOV;   // 48
    bool         endingState;      // 4C
};
static_assert(offsetof(TweenMenuCameraState, endingState) == 0x4C, "TweenMenuCameraState::endingState offset");
static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState size");

// Moves the added rotation and the added field of view one step nearer to their targets.
inline void TweenMenuCameraState::UpdateInterpolation()
{
    if (!(currentAddedRot == targetAddedRot)) {
        const NiPoint2 delta = targetAddedRot - currentAddedRot;
        NiPoint2       step = delta * g_unk327560c;
        const float    rate = endingState ? g_setting20ba748.data : g_setting20ba730.data;
        step.x *= rate;
        step.y *= rate;
        if (step.SqrLength() > (targetAddedRot - currentAddedRot).SqrLength()) {
            currentAddedRot = targetAddedRot;
        } else {
            currentAddedRot += step;
        }
    }
    if (currentAddedFOV != targetAddedFOV) {
        const float step = g_setting20ba778.data * g_unk327560c;
        if (std::fabs(step) > std::fabs(targetAddedFOV - currentAddedFOV)) {
            currentAddedFOV = targetAddedFOV;
        } else if (targetAddedFOV < currentAddedFOV) {
            currentAddedFOV -= step;
        } else {
            currentAddedFOV += step;
        }
    }
}
