// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::boolFlags, TESObjectREFR::IsAnOwner, BSHandleRefObject, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// TESObjectREFR::IsAnOwner, TESObjectREFR::GetDistanceBetweenSquared: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleLookup, BSPointerHandleSmartPointer, HandleManager18ff80: from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/saveload/HandleManager18ff80_442be0.h
// Actor::Function6b5f30, Actor::Function6be200, Owner1c8530, BSTArrayHeapAllocator_6b5f30, BSTArrayBase_6b5f30, BSTArray_6b5f30, g_float20a0fa0, g_processLists: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[24];  // 08
};
static_assert(sizeof(TESForm) == 32, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void PadRefr001();
    virtual void PadRefr002();
    virtual void PadRefr003();
    virtual void PadRefr004();
    virtual void PadRefr005();
    virtual void PadRefr006();
    virtual void PadRefr007();
    virtual void PadRefr008();
    virtual void PadRefr009();
    virtual void PadRefr010();
    virtual void PadRefr011();
    virtual void PadRefr012();
    virtual void PadRefr013();
    virtual void PadRefr014();
    virtual void PadRefr015();
    virtual void PadRefr016();
    virtual void PadRefr017();
    virtual void PadRefr018();
    virtual void PadRefr019();
    virtual void PadRefr020();
    virtual void PadRefr021();
    virtual void PadRefr022();
    virtual void PadRefr023();
    virtual void PadRefr024();
    virtual void PadRefr025();
    virtual void PadRefr026();
    virtual void PadRefr027();
    virtual void PadRefr028();
    virtual void PadRefr029();
    virtual void PadRefr030();
    virtual void PadRefr031();
    virtual void PadRefr032();
    virtual void PadRefr033();
    virtual void PadRefr034();
    virtual void PadRefr035();
    virtual void PadRefr036();
    virtual void PadRefr037();
    virtual void PadRefr038();
    virtual void PadRefr039();
    virtual void PadRefr040();
    virtual void PadRefr041();
    virtual void PadRefr042();
    virtual void PadRefr043();
    virtual void PadRefr044();
    virtual void PadRefr045();
    virtual void PadRefr046();
    virtual void PadRefr047();
    virtual void PadRefr048();
    virtual void PadRefr049();
    virtual void PadRefr050();
    virtual void PadRefr051();
    virtual void PadRefr052();
    virtual void PadRefr053();
    virtual void PadRefr054();
    virtual void PadRefr055();
    virtual void PadRefr056();
    virtual void PadRefr057();
    virtual void PadRefr058();
    virtual void PadRefr059();
    virtual void PadRefr060();
    virtual void PadRefr061();
    virtual void PadRefr062();
    virtual void PadRefr063();
    virtual void PadRefr064();
    virtual void PadRefr065();
    virtual void PadRefr066();
    virtual void PadRefr067();
    virtual void PadRefr068();
    virtual void PadRefr069();
    virtual void PadRefr070();
    virtual void PadRefr071();
    virtual bool VFunc240(TESObjectREFR* a_ref);  // 72 (0x240)
};

class Actor : public TESObjectREFR
{
public:
    float GetDistanceBetweenSquared(const Actor* a_other, bool a_useWorld, bool a_useNavMesh) const;
    bool IsAnOwner(const Actor* a_testOwner, bool a_useFaction, bool a_requiresOwner) const;
    bool Function6be200();

    Actor* Function6b5f30(bool a_ignoreOwnership);  // compared: 0x6b5f30

    std::uint8_t pad30[468];
    std::uint32_t boolFlags;  // 516
};
static_assert(offsetof(Actor, boolFlags) == 516, "Actor::boolFlags offset");

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; kept visible so callers know a_out does not escape
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class BSTArrayHeapAllocator_6b5f30
{
public:
    void* data() const { return _data; }

    void* _data;              // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase_6b5f30
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray_6b5f30 : public BSTArrayHeapAllocator_6b5f30, public BSTArrayBase_6b5f30
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator_6b5f30::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ProcessLists
{
public:
    std::uint8_t pad00[48];
    BSTArray_6b5f30<ActorHandle> highActorHandles;  // 48
};
static_assert(offsetof(ProcessLists, highActorHandles) == 48, "highActorHandles offset");

class Owner1c8530
{
public:
    static Owner1c8530* GetSingleton();

    TESObjectREFR* GetCurrentTarget() const
    {
        return unkC5B ? unk4F8 : nullptr;
    }

    std::uint8_t pad00[1272];
    TESObjectREFR* unk4F8;  // 1272
    std::uint8_t pad500[1883];
    std::uint8_t unkC5B;    // 3163
};
static_assert(offsetof(Owner1c8530, unk4F8) == 1272, "unk4F8 offset");
static_assert(offsetof(Owner1c8530, unkC5B) == 3163, "unkC5B offset");

extern ProcessLists* g_processLists;
extern float g_float20a0fa0;
