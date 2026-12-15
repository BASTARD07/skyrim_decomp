// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the contributor-owned pack).
// Code origin: original; the listing, the CrashLogger layouts and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef, GFxMovieDataDef::~GFxMovieDataDef, GFxMovieDataDef::resourceKey, GFxMovieDataDef::fileFormat, GFxMovieDataDef::pad3C, GFxMovieDataDef::loadTaskData, GFxMovieDataDef::LoadTaskData, GFxTimelineDef, GFxCharacterDef, GFxCharacterDef::resourceId, GFxCharacterDef::pad1C, GFxResource, GFxResource::_lib, GFxResourceLibBase, GFxResourceReport, GFxResourceKey: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadTaskData::loadStatus, LoadTaskData::frameLoading, LoadTaskData::unkDC: CRASHLOGGER_PDB(59818@2026.10.24); loadStatus is read as signed here, as its compare needs
// GRefCountImpl, GRefCountImpl::Release, GMemoryHeap, GMemoryHeap::Free, GPtr, GPtr::pObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource::~GFxResource, GFxResource::refCount, GFxResource::pad0C, GFxResourceReport::~GFxResourceReport, GFxResourceKey::KeyInterface, KeyInterface::Slot00, KeyInterface::Slot01, KeyInterface::Release, GFxResourceKey::~GFxResourceKey, GFxResourceKey::pKeyInterface, GFxResourceKey::hKeyData, LoadTaskData::OnMovieDataDefRelease, LoadTaskData::unk00, GPtr::~GPtr, GPtr::operator->: GUESS(low)
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, g_globalHeap3275ae0, a_keyData, block, bytes: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResourceKey.cpp:29 resembles GFxResourceKey::~GFxResourceKey (found by the origin check after drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // 0C
    virtual void Free(void* block);
};
extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountImpl
{
public:
    void Release();  // out of line
};

template <class T>
class GPtr
{
public:
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

class GFxResourceLibBase;

class GFxResource
{
public:
    virtual ~GFxResource() {}

    // Objects of this family go back to the global heap.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    std::int32_t refCount;      // 08
    std::uint32_t pad0C;        // 0C
    GFxResourceLibBase* _lib;   // 10
};

class GFxCharacterDef : public GFxResource
{
public:
    std::uint32_t resourceId;  // 18
    std::uint32_t pad1C;       // 1C
};

class GFxTimelineDef : public GFxCharacterDef
{
};
static_assert(sizeof(GFxTimelineDef) == 0x20, "GFxTimelineDef size");

class GFxResourceReport
{
public:
    virtual ~GFxResourceReport() {}
};

class GFxResourceKey
{
public:
    class KeyInterface
    {
    public:
        virtual void Slot00();
        virtual void Slot01();
        // 02
        virtual void Release(void* a_keyData);
    };

    ~GFxResourceKey()
    {
        if (pKeyInterface) {
            pKeyInterface->Release(hKeyData);
        }
    }

    KeyInterface* pKeyInterface;  // 00
    void* hKeyData;               // 08
};

class GFxMovieDataDef : public GFxTimelineDef, public GFxResourceReport
{
public:
    class LoadTaskData : public GRefCountImpl
    {
    public:
        // Loading still in progress is told to stop once the definition goes away.
        void OnMovieDataDefRelease()
        {
            if (loadStatus <= 1) {
                unkDC = true;
            }
        }

        std::uint8_t unk00[0xD4];  // 00
        std::int32_t loadStatus;   // D4
        std::int32_t frameLoading;  // D8
        bool unkDC;                // DC
    };

    ~GFxMovieDataDef() override;

    GFxResourceKey resourceKey;      // 28
    std::uint32_t fileFormat;        // 38
    std::uint32_t pad3C;             // 3C
    GPtr<LoadTaskData> loadTaskData;  // 40
};
static_assert(sizeof(GFxMovieDataDef) == 0x48, "GFxMovieDataDef size");
