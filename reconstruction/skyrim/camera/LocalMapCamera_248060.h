// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapCamera, LocalMapCamera::~LocalMapCamera, ::maxExtent, ::minExtent, ::defaultState, ::camera, ::zRotation, ::pad64, LocalMapCamera::DefaultState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, TESCamera::~TESCamera, NiCamera, NiPointer::_ptr, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DefaultState::pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::unk08, DefaultState::refCount, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the releases are read from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiPointer.h"

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedDecrement(&ptr->refCount) == 0) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class NiCamera : public NiRefObject
{
};

class TESCamera
{
public:
    virtual ~TESCamera();  // out of line

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class LocalMapCamera : public TESCamera
{
public:
    class DefaultState
    {
    public:
        virtual ~DefaultState();  // 00

        // volatile: the reference count is changed by interlocked operations from several threads
        volatile long refCount;  // 08
        std::uint32_t pad0C;     // 0C
    };

    ~LocalMapCamera() override;

    NiPoint3 maxExtent;                          // 38
    NiPoint3 minExtent;                          // 44
    BSTSmartPointer<DefaultState> defaultState;  // 50
    NiPointer<NiCamera> camera;                  // 58
    float zRotation;                             // 60
    std::uint32_t pad64;                         // 64
};
static_assert(offsetof(LocalMapCamera, camera) == 0x58, "camera offset");
static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera size");
