// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontLib::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFontLib, GFxState, GRefCountBase, StateType, State_FontLib, GMemoryHeap, g_globalHeap3275ae0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFontLibImpl, pImpl, stateType, refCount, unk00, unk08, unk10, a_stateType, a_size, a_info, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();                                           // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual void Slot03();                                            // 03
    virtual void Slot04();                                            // 04
    virtual void Slot05();                                            // 05
    virtual void Slot06();                                            // 06
    virtual void Slot07();                                            // 07
    virtual void Slot08();                                            // 08
    virtual void Slot09();                                            // 09
    virtual void* Alloc(std::size_t a_size, const void* a_info);      // 0A
    virtual void* Realloc(void* a_oldPtr, std::size_t a_newSize);     // 0B
    virtual void Free(void* a_ptr);                                   // 0C
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountBase
{
public:
    virtual ~GRefCountBase();

    // volatile: Scaleform's GRefCountImplCore refcount is atomic, and target keeps the base vtable store ordered before it.
    volatile std::int32_t refCount;  // 08

protected:
    GRefCountBase() = default;
};
static_assert(offsetof(GRefCountBase, refCount) == 0x08, "GRefCountBase::refCount offset");
static_assert(sizeof(GRefCountBase) == 0x10, "GRefCountBase size");

class GFxState : public GRefCountBase
{
public:
    enum StateType : std::int32_t
    {
        State_FontLib = 0x13
    };

    explicit GFxState(StateType a_stateType);

    ~GFxState() override;

    StateType stateType;  // 10
};
static_assert(offsetof(GFxState, stateType) == 0x10, "GFxState::stateType offset");
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

struct GFxFontLibImpl
{
    static void* operator new(std::size_t a_size) noexcept
    {
        return g_globalHeap3275ae0->Alloc(a_size, nullptr);
    }

    static void operator delete(void* a_ptr) noexcept
    {
        g_globalHeap3275ae0->Free(a_ptr);
    }

    GFxFontLibImpl()
        : unk00(nullptr)
        , unk08(nullptr)
        , unk10(nullptr)
    {
    }

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(GFxFontLibImpl) == 0x18, "GFxFontLibImpl size");

class GFxFontLib : public GFxState
{
public:
    GFxFontLib();  // compared: 0xe2e8b0

    GFxFontLibImpl* pImpl;  // 18
};
static_assert(offsetof(GFxFontLib, pImpl) == 0x18, "GFxFontLib::pImpl offset");
static_assert(sizeof(GFxFontLib) == 0x20, "GFxFontLib size");

inline GFxState::GFxState(StateType a_stateType)
    : stateType(a_stateType)
{
    refCount = 1;
}
