// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateHandler, GRefCountImplCore, GFxMovieView, FxDelegate, GPtr, MemoryHeap, MemoryHeap::Free, g_memoryHeap: GUESS(low); reduced local shapes for the offsets this body touches
// GFxMovieView::ReleaseMovie, FxDelegate::Release, GPtr::ptr, IMenu::uiMovie, IMenu::fxDelegate, IMenu::unk18: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Heap singleton carrier reached through a global pointer by the custom delete.
class MemoryHeap
{
public:
    virtual void Slot00();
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
    // slot 0x0C
    virtual void Free(void* ptr);
};
extern MemoryHeap* g_memoryHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* ptr)
    {
        g_memoryHeap->Free(ptr);
    }

    std::uint8_t unk08[8];
};

class FxDelegate
{
public:
    void Release();
};

class GFxMovieView
{
public:
    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44();
    // slot 0x45
    virtual void ReleaseMovie();
};

template <class T>
class GPtr
{
public:
    ~GPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

template <>
class GPtr<GFxMovieView>
{
public:
    ~GPtr()
    {
        if (ptr) {
            ptr->ReleaseMovie();
        }
    }

    GFxMovieView* ptr;
};

class FxDelegateHandler : public GRefCountImplCore
{
public:
    ~FxDelegateHandler() override {}
};

class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;

    // 0x10
    GPtr<GFxMovieView> uiMovie;
    std::uint8_t unk18[0x10];
    // 0x28
    GPtr<FxDelegate> fxDelegate;
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "fxDelegate offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
