// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to the sibling bodies cited below (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and this body was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// HighProcessData, reanimateCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetReanimator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Handle reference counts are shared across threads.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Handle reference counts are shared across threads.
        if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;
    // The interlocked operations take a Windows long; the handle check reads its bits as unsigned.
    long _refCount;      // 08
    std::uint32_t unk0C; // 0C
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10]; // 0x30
    std::uint8_t data[0x20];  // 0x40
};

class Actor : public TESObjectREFR
{
public:
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const
    {
        return _ptr;
    }

private:
    T* _ptr;
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle; // 00
};
using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};

struct HighProcessData
{
    std::uint8_t padding000[0xE0];
    ActorHandle reanimateCaster; // 0xE0
};

class ActorProcess
{
public:
    Actor* GetReanimator();

private:
    std::uint8_t padding[0x10];
    HighProcessData* high;
};
