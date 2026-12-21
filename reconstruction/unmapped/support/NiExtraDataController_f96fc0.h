// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiExtraDataController, NiExtraDataController::SetTarget, NiObjectNET, NiObjectNET::GetExtraData, NiObjectNET::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, ExtraDataRefObject, ExtraDataName, ExtraDataPtr, ExtraDataControllerBase, refCount, unk0C, unk08, unk38, unk40, target, extraDataName, extraData, data, ptr, DeleteThis, IncRefCount, DecRefCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiStream;

class ExtraDataRefObject
{
public:
    virtual ~ExtraDataRefObject();
    virtual void DeleteThis();

    inline void IncRefCount()
    {
        // Atomically increment the extra data reference count.
        _InterlockedIncrement(&refCount);
    }

    inline void DecRefCount()
    {
        // Atomically decrement the extra data reference count before deletion.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(ExtraDataRefObject, refCount) == 0x08, "ExtraDataRefObject::refCount offset");

struct ExtraDataName
{
    const char* data;  // 00
};

class NiObjectNET
{
public:
    virtual ~NiObjectNET();
    virtual void SaveBinary(NiStream& a_stream);

    ExtraDataRefObject* GetExtraData(const ExtraDataName& a_name) const;

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

struct ExtraDataPtr
{
    inline ExtraDataPtr& operator=(ExtraDataRefObject* a_rhs)
    {
        ExtraDataRefObject* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    ExtraDataRefObject* ptr;  // 00
};

class ExtraDataControllerBase
{
public:
    virtual ~ExtraDataControllerBase();
    virtual void SetTarget(NiObjectNET* a_target);

    std::uint8_t unk08[0x30];  // 08
    NiObjectNET* target;       // 38
    std::uint8_t unk40[0x10];  // 40
};
static_assert(offsetof(ExtraDataControllerBase, target) == 0x38, "ExtraDataControllerBase::target offset");
static_assert(sizeof(ExtraDataControllerBase) == 0x50, "ExtraDataControllerBase size");

class NiExtraDataController : public ExtraDataControllerBase
{
public:
    void SetTarget(NiObjectNET* a_target) override;  // compared: 0xf96fc0

    ExtraDataName extraDataName;  // 50
    ExtraDataPtr extraData;       // 58
};
static_assert(offsetof(NiExtraDataController, extraDataName) == 0x50, "NiExtraDataController::extraDataName offset");
static_assert(offsetof(NiExtraDataController, extraData) == 0x58, "NiExtraDataController::extraData offset");
