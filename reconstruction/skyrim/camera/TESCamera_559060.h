// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCamera, TESCamera::~TESCamera, ::rotationInput, ::translationInput, ::zoomInput, ::cameraRoot, ::currentState, ::enabled, ::pad31, ::pad32, ::pad34, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraStateRef559060::pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community TESCameraState member name
// NiRefObject::m_uiRefCount, ::pad0C, CameraStateRef559060::refCount, CameraStateRef559060::~CameraStateRef559060, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the releases are read from the listing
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
    std::uint32_t pad0C;         // 0C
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

    T* _ptr;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class NiNode : public NiRefObject
{
};

// CameraStateRef559060: GUESS(low) STANDIN; stands in for the community TESCameraState with only the
// virtual destructor and reference count the release uses. It is named apart from the shared
// TESCameraState.h model, whose reduced slot order differs.
class CameraStateRef559060
{
public:
    virtual ~CameraStateRef559060();  // 00

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class TESCamera
{
public:
    TESCamera();
    virtual ~TESCamera() {}

    float rotationInput[2];                        // 08
    float translationInput[3];                     // 10
    float zoomInput;                               // 1C
    NiPointer<NiNode> cameraRoot;                  // 20
    BSTSmartPointer<CameraStateRef559060> currentState;  // 28
    bool enabled;                                  // 30
    std::uint8_t pad31;                            // 31
    std::uint16_t pad32;                           // 32
    std::uint32_t pad34;                           // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");
