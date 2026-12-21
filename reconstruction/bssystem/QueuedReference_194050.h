// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through NiPointer.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TESObjectREFR, TES, BSPointerHandle, DecRefCount, Get3D2, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// gTES, kNullHandle, unk31df300, Function1a2200, Function1a5c50, LookupByHandle, SmartPointer194050, IOManager194050, gModelLoader194050, EntryPair194050, Process194880, Finish19c490, Enqueue19c3a0, Function194050, handle, refHandle, smallCount, smallBuf, smallPtr, unk88: GUESS(low) STANDIN
#pragma once

#include "../unmapped/support/BSHandleRefObject_194050.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/NiPointer.h"

class NiAVObject;
class TESObjectREFR;
struct Function1a2200Arg;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) :
        handle(a_rhs.handle)
    {
    }

    ~BSPointerHandle() {}

    std::uint32_t handle;  // 00
};

// RULE-EXCEPTION: R2, main declares this global with several types; the body copies it as a typed handle
extern BSPointerHandle<TESObjectREFR> kNullHandle;  // 0x219e55c

template <class T>
class SmartPointer194050 : public NiPointer<T>
{
public:
    explicit SmartPointer194050(BSPointerHandle<T> a_handle);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectREFR
{
public:
    NiAVObject* Get3D2();  // 0x2ebce0

    BSHandleRefObject* GetHandleRefObject()
    {
        return &handleRefObject;
    }

    void DecRefCount()
    {
        GetHandleRefObject()->DecRefCount();
    }

    std::uint8_t               unk00[0x20];      // 00
    BSHandleRefObject          handleRefObject;  // 20
    std::uint8_t               unk30[0x30];      // 30
    const Function1a2200Arg*   parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, handleRefObject) == 0x20, "TESObjectREFR::handleRefObject offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// RULE-EXCEPTION: R2, another unit on main types this global as Character*; this body only compares it with a reference pointer
extern TESObjectREFR* unk31df300;  // 0x31df300

class TES
{
public:
    bool Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const;  // 0x1a2200
    bool Function1a5c50(TESObjectREFR* a_ref) const;                         // 0x1a5c50
};

extern TES* gTES;  // 0x32303b8

class QueuedReference;

class IOManager194050
{
public:
    void Enqueue19c3a0(QueuedReference* a_task);  // 0x19c3a0
};

extern IOManager194050* gModelLoader194050;  // 0x219e5e8

bool LookupByHandle(const BSPointerHandle<TESObjectREFR>& a_handle, NiPointer<TESObjectREFR>& a_outRef);

template <class T>
inline SmartPointer194050<T>::SmartPointer194050(BSPointerHandle<T> a_handle)
{
    LookupByHandle(a_handle, *this);
}

struct EntryPair194050
{
    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(EntryPair194050) == 0x10, "EntryPair194050 size");

class QueuedReference
{
public:
    void Function194050();
    void Process194880(NiPointer<TESObjectREFR>& a_ref);
    void Finish19c490();

    std::uint8_t  unk00[0x58];  // 000
    std::int32_t  smallCount;   // 058
    std::uint32_t unk5C;        // 05C
    union
    {
        EntryPair194050* smallPtr;      // 060
        EntryPair194050  smallBuf[2];   // 060
    };
    std::uint8_t                   unk80[0x08];   // 080
    std::uint32_t                  unk88;         // 088
    std::uint8_t                   unk8C[0x234];  // 08C
    BSPointerHandle<TESObjectREFR> refHandle;     // 2C0
};
static_assert(offsetof(QueuedReference, smallCount) == 0x58, "smallCount offset");
static_assert(offsetof(QueuedReference, smallPtr) == 0x60, "smallPtr offset");
static_assert(offsetof(QueuedReference, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(QueuedReference, refHandle) == 0x2C0, "refHandle offset");
