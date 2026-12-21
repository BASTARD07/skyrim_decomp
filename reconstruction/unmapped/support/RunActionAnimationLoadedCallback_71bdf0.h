// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RunActionAnimationLoadedCallback::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// RunActionAnimationLoadedCallback, ActionCallbackBase, ActionRefObject, ActionSmartPtr, ActionFixedStringBase, ActionFixedString, ActionInitData, ActionCallbackBase::refCount, ActionRefObject::unk00, ActionRefObject::refCount, ActionSmartPtr::Retain, ActionSmartPtr::ptr, ActionFixedStringBase::data, ActionInitData::unk00, ActionInitData::actor, ActionInitData::target, ActionInitData::unk18, ActionInitData::eventName, ActionInitData::idleName, ActionInitData::unk38, ActionInitData::unk48, RunActionAnimationLoadedCallback::unk10, RunActionAnimationLoadedCallback::actor, RunActionAnimationLoadedCallback::target, RunActionAnimationLoadedCallback::eventName, RunActionAnimationLoadedCallback::idleName, RunActionAnimationLoadedCallback::unk38, RunActionAnimationLoadedCallback::unk40, RunActionAnimationLoadedCallback::unk48, RunActionAnimationLoadedCallback::unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ActionCallbackBase
{
public:
    ActionCallbackBase()
        : refCount(0)
    {
    }
    virtual ~ActionCallbackBase();

    std::uint32_t refCount;  // 08
};
static_assert(offsetof(ActionCallbackBase, refCount) == 0x08, "ActionCallbackBase::refCount offset");
static_assert(sizeof(ActionCallbackBase) == 0x10, "ActionCallbackBase size");

struct ActionRefObject
{
    std::uint8_t unk00[0x28];  // 00
    long refCount;             // 28
};
static_assert(offsetof(ActionRefObject, refCount) == 0x28, "ActionRefObject::refCount offset");

struct ActionSmartPtr
{
    ActionSmartPtr(const ActionSmartPtr& a_rhs)
        : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    ~ActionSmartPtr();

    static ActionRefObject* Retain(ActionRefObject* a_object)
    {
        if (a_object != nullptr) {
            // Increment intrusive object reference count on retain.
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    ActionRefObject* ptr;  // 00
};
static_assert(sizeof(ActionSmartPtr) == 0x08, "ActionSmartPtr size");

struct ActionFixedStringBase
{
    ActionFixedStringBase(const ActionFixedStringBase& a_rhs);
    ~ActionFixedStringBase();

    const char* data;  // 00
};
static_assert(sizeof(ActionFixedStringBase) == 0x08, "ActionFixedStringBase size");

struct ActionFixedString : public ActionFixedStringBase
{
    ActionFixedString(const ActionFixedString& a_rhs)
        : ActionFixedStringBase(a_rhs)
    {
    }
};
static_assert(sizeof(ActionFixedString) == 0x08, "ActionFixedString size");

struct ActionInitData
{
    std::uint8_t unk00[0x08];     // 00
    ActionSmartPtr actor;         // 08
    ActionSmartPtr target;        // 10
    std::uint8_t unk18[0x10];     // 18
    ActionFixedString eventName;  // 28
    ActionFixedString idleName;   // 30
    std::uint8_t unk38[0x10];     // 38
    void* unk48;                  // 48
};
static_assert(offsetof(ActionInitData, actor) == 0x08, "ActionInitData::actor offset");
static_assert(offsetof(ActionInitData, target) == 0x10, "ActionInitData::target offset");
static_assert(offsetof(ActionInitData, eventName) == 0x28, "ActionInitData::eventName offset");
static_assert(offsetof(ActionInitData, idleName) == 0x30, "ActionInitData::idleName offset");
static_assert(offsetof(ActionInitData, unk48) == 0x48, "ActionInitData::unk48 offset");

class RunActionAnimationLoadedCallback : public ActionCallbackBase
{
public:
    RunActionAnimationLoadedCallback(
        void* a_arg1,
        const std::uint32_t& a_arg2,
        const ActionInitData& a_data,
        void* a_arg4,
        void* a_arg5);  // compared: 0x71bdf0
    ~RunActionAnimationLoadedCallback() override;

    void* unk10;                  // 10
    ActionSmartPtr actor;         // 18
    ActionSmartPtr target;        // 20
    ActionFixedString eventName;  // 28
    ActionFixedString idleName;   // 30
    void* unk38;                  // 38
    void* unk40;                  // 40
    std::uint32_t unk48;          // 48
    void* unk50;                  // 50
};
static_assert(offsetof(RunActionAnimationLoadedCallback, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, actor) == 0x18, "actor offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, target) == 0x20, "target offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, eventName) == 0x28, "eventName offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, idleName) == 0x30, "idleName offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(RunActionAnimationLoadedCallback, unk50) == 0x50, "unk50 offset");
