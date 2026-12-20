// Source exposure: mixed (community headers via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; compared functions from the pinned image).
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
    virtual void Unk_Refr001();
    virtual void Unk_Refr002();
    virtual void Unk_Refr003();
    virtual void Unk_Refr004();
    virtual void Unk_Refr005();
    virtual void Unk_Refr006();
    virtual void Unk_Refr007();
    virtual void Unk_Refr008();
    virtual void Unk_Refr009();
    virtual void Unk_Refr010();
    virtual void Unk_Refr011();
    virtual void Unk_Refr012();
    virtual void Unk_Refr013();
    virtual void Unk_Refr014();
    virtual void Unk_Refr015();
    virtual void Unk_Refr016();
    virtual void Unk_Refr017();
    virtual void Unk_Refr018();
    virtual void Unk_Refr019();
    virtual void Unk_Refr020();
    virtual void Unk_Refr021();
    virtual void Unk_Refr022();
    virtual void Unk_Refr023();
    virtual void Unk_Refr024();
    virtual void Unk_Refr025();
    virtual void Unk_Refr026();
    virtual void Unk_Refr027();
    virtual void Unk_Refr028();
    virtual void Unk_Refr029();
    virtual void Unk_Refr030();
    virtual void Unk_Refr031();
    virtual void Unk_Refr032();
    virtual void Unk_Refr033();
    virtual void Unk_Refr034();
    virtual void Unk_Refr035();
    virtual void Unk_Refr036();
    virtual void Unk_Refr037();
    virtual void Unk_Refr038();
    virtual void Unk_Refr039();
    virtual void Unk_Refr040();
    virtual void Unk_Refr041();
    virtual void Unk_Refr042();
    virtual void Unk_Refr043();
    virtual void Unk_Refr044();
    virtual void Unk_Refr045();
    virtual void Unk_Refr046();
    virtual void Unk_Refr047();
    virtual void Unk_Refr048();
    virtual void Unk_Refr049();
    virtual void Unk_Refr050();
    virtual void Unk_Refr051();
    virtual void Unk_Refr052();
    virtual void Unk_Refr053();
    virtual void Unk_Refr054();
    virtual void Unk_Refr055();
    virtual void Unk_Refr056();
    virtual void Unk_Refr057();
    virtual void Unk_Refr058();
    virtual void Unk_Refr059();
    virtual void Unk_Refr060();
    virtual void Unk_Refr061();
    virtual void Unk_Refr062();
    virtual void Unk_Refr063();
    virtual void Unk_Refr064();
    virtual void Unk_Refr065();
    virtual void Unk_Refr066();
    virtual void Unk_Refr067();
    virtual void Unk_Refr068();
    virtual void Unk_Refr069();
    virtual void Unk_Refr070();
    virtual void Unk_Refr071();
    virtual bool VFunc240(TESObjectREFR* a_ref);  // 72 (0x240)
};

class Actor : public TESObjectREFR
{
public:
    float GetDistanceBetweenSquared(const Actor* a_other, bool a_useWorld, bool a_useNavMesh) const;
    bool IsAnOwner(const Actor* a_testOwner, bool a_useFaction, bool a_requiresOwner) const;
    bool Function6be200();

    Actor* Function6b5f30(bool a_ignoreOwnership);  // compared: 0x6b5f30

    std::uint8_t unk30[468];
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
    std::uint8_t unk00[48];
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

    std::uint8_t unk00[1272];
    TESObjectREFR* unk4F8;  // 1272
    std::uint8_t unk500[1883];
    std::uint8_t unkC5B;    // 3163
};
static_assert(offsetof(Owner1c8530, unk4F8) == 1272, "unk4F8 offset");
static_assert(offsetof(Owner1c8530, unkC5B) == 3163, "unkC5B offset");

extern ProcessLists* g_processLists;
extern float g_float20a0fa0;
