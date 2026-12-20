// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPathController, NiPathController::~NiPathController: GUESS(low)
// PathRefObject, PathRefObject::DeleteThis, PathRefObject::DecRefCount, PathRefObject::_refCount, PathPtr, PathPtr::_ptr, PathPtr::ResetPath, FreePathData, NiPathControllerBase, field58, field60, field68: GUESS(low); stand-in shapes sized to the compared destructor
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class PathRefObject
{
public:
    virtual ~PathRefObject();
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the reference count is an interlocked counter
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;
};

template <class T>
class PathPtr
{
public:
    ~PathPtr()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    void ResetPath()
    {
        if (_ptr) {
            T* old = _ptr;
            _ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* _ptr;
};

void FreePathData(void* a_data);

class NiPathControllerBase
{
public:
    virtual ~NiPathControllerBase();

    std::uint8_t unknown08[0x50];
};
static_assert(sizeof(NiPathControllerBase) == 0x58, "NiPathControllerBase standin size");

class NiPathController : public NiPathControllerBase
{
public:
    ~NiPathController() override;  // compared: 0xf829d0

    PathPtr<PathRefObject> field58;  // 58
    PathPtr<PathRefObject> field60;  // 60
    void*                  field68;  // 68
};
static_assert(sizeof(NiPathController) == 0x70, "NiPathController size");
