// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55d3d0 ThirdPersonState::~ThirdPersonState
// Adapted bodies: none; the origin check reports NiPointer::~NiPointer as similar to the sibling body cited below (CC0-1.0), which was not opened while drafting.
// ThirdPersonState, ThirdPersonState::~ThirdPersonState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCameraState, TESCameraState::~TESCameraState, PlayerInputHandler, PlayerInputHandler::~PlayerInputHandler, BSFixedString, BSFixedString::~BSFixedString, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiAVObject, NiPointer, NiPointer::~NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906 resembles NiPointer::~NiPointer (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// unknown30, unkA0, animatedBoneName: GUESS(low); offsets observed in the listing and the CrashLogger layout
#pragma once

#include <cstdint>
#include <intrin.h>

// TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); size 0x20, the base
// subobject the destructor stores a vftable into first.
class TESCameraState
{
public:
    virtual ~TESCameraState() {}

    std::uint32_t refCount;   // 08
    std::uint32_t unknown0C;  // 0C
    void* camera;             // 10
    std::uint32_t id;         // 18
    std::uint32_t unknown1C;  // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState community size");

// PlayerInputHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); second polymorphic
// base at +0x20, whose subobject vftable is stored second by the compared destructor.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() {}

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t unknown09;          // 09
    std::uint16_t unknown0A;         // 0A
    std::uint32_t unknown0C;         // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler community size");

// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); intrusive reference count
// at +0x08 and the virtual DeleteThis at slot 1.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: the community declaration uses an atomic reference counter at this field.
    volatile long _refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject community size");

// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the release through
// NiRefObject is visible in this unit.
class NiAVObject : public NiRefObject
{
public:
};

// NiPointer::pointer, NiPointer::~NiPointer: GUESS(low); the inline release is reconstructed from
// the compared image (one interlocked decrement, then the virtual DeleteThis at zero).
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const object = pointer;
        if (object) {
            // Atomically drop the owned reference and delete the object if it was the last.
            if (_InterlockedExchangeAdd(&object->_refCount, -1) == 1) {
                object->DeleteThis();
            }
        }
    }

    T* pointer;  // 00
};
static_assert(sizeof(NiPointer<NiAVObject>) == 0x8, "NiPointer size");

// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor is an
// out-of-line call in the target.
class BSFixedString
{
public:
    ~BSFixedString();

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ThirdPersonState();
    virtual ~ThirdPersonState();  // compared: 0x55d3d0  // slot 00

    std::uint8_t unknown30[0x70];  // 30
    NiPointer<NiAVObject> unkA0;   // A0
    BSFixedString animatedBoneName;  // A8
    std::uint8_t unknownB0[0xE8 - 0xB0];  // B0
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
