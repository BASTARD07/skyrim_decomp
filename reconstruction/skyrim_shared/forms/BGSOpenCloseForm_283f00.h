// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the control-flow shape and callback type follow the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:285 (TESObjectDOOR::HandleOpenFinish; the same door fade/teleport flow in a later game)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:272 resembles IFadeDoneCallback::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling license: CC0-1.0, momusdigital/f4_decomp@ac7151ed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSOpenCloseForm::HandleOpen, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296 (CC0-1.0), adapted to this build.
// TESObjectDOOR, TESObjectDOOR::flags, BGSOpenCloseForm, BGSOpenCloseForm::HandleOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectDOOR, BGSOpenCloseForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IFadeDoneCallback, NormalDoorFadeCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); trivial default constructor, non-trivial copy as the callers use it
// TESObjectREFR::GetTeleportData, TESObjectREFR::CreateRefHandle, ActorProcess::GetFadeState, ProcessLists::AlertActorsToDoorOpen, Function98ddd0: project units named as in their merged headers
// MemoryAllocDynamic, g_player31df300, g_player3230778, g_processLists219e570, g_fadeDuration207b0f8, g_fadeDelay207b0e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class TESObjectDOOR;
class DoorTeleportData;
struct HighProcessData;
class ActorProcess;
class ProcessLists;

// A handle to a reference, with the nontrivial copy that a by-value argument makes.
struct ObjectRefHandle
{
    ObjectRefHandle() = default;
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 4, "ObjectRefHandle size");

// The fields of a high process that this unit reads.
struct HighProcessData
{
    enum class FADE_STATE : std::uint32_t
    {
        kNormal = 0
    };
};

// The process of an actor.
class ActorProcess
{
public:
    HighProcessData::FADE_STATE GetFadeState() const;  // callee at 0x6fe000
};

// The lists of actors being simulated.
class ProcessLists
{
public:
    void AlertActorsToDoorOpen(TESObjectREFR* a_door);  // callee at 0x786780
};

// The intrusive reference count of a callback.
class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

void* MemoryAllocDynamic(std::size_t a_bytes);  // callee at 0x10b9f0

// A reference-counted callback object.
class IFadeDoneCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IFadeDoneCallback();
    virtual void OnFadeComplete() = 0;

    static void* operator new(std::size_t a_size) { return MemoryAllocDynamic(a_size); }
};
static_assert(sizeof(IFadeDoneCallback) == 0x10, "callback base size");

// Runs when the door fade completes.
class NormalDoorFadeCallback : public IFadeDoneCallback
{
public:
    NormalDoorFadeCallback(TESObjectDOOR* a_door, const ObjectRefHandle& a_handle)
        : door(a_door), handle(a_handle)
    {}

    void OnFadeComplete() override;  // matched callee at 0x285df0

    TESObjectDOOR*  door;    // 10
    ObjectRefHandle handle;  // 18
};
static_assert(offsetof(NormalDoorFadeCallback, refCount) == 8, "callback refCount offset");
static_assert(offsetof(NormalDoorFadeCallback, door) == 0x10, "NormalDoorFadeCallback::door offset");
static_assert(offsetof(NormalDoorFadeCallback, handle) == 0x18, "NormalDoorFadeCallback::handle offset");
static_assert(sizeof(NormalDoorFadeCallback) == 0x20, "NormalDoorFadeCallback size");

// The form that opens and closes.
class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 01, compared: 0x283f00

    static void Function1d9590(TESObjectREFR* a_ref, TESObjectREFR* a_activator);  // callee at 0x1d9590: starts to open the reference

    std::uint8_t unk08[0x20];  // 08
    std::uint8_t flags;        // 28
};
static_assert(offsetof(BGSOpenCloseForm, flags) == 0x28, "BGSOpenCloseForm::flags offset");
static_assert(sizeof(BGSOpenCloseForm) == 0x30, "BGSOpenCloseForm size");

// The view of a reference that this unit uses.
class TESObjectREFR
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void* Get3D();  // 70 (0x380)

    DoorTeleportData* GetTeleportData() const;              // callee at 0x301090
    ObjectRefHandle*  CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0x88, "TESObjectREFR size");

// The player, with the fields this unit reads.
class PlayerCharacter : public TESObjectREFR
{
public:
    ActorProcess* GetProcess() const { return currentProcess; }

    std::uint8_t unk88[0x70];  // 88
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

// The door view that follows the open/close base.
class TESObjectDOOR : public TESObjectREFR, public BGSOpenCloseForm
{
public:
    void HandlePlayerTeleport(ObjectRefHandle a_handle);  // matched callee at 0x283ad0
};
static_assert(sizeof(TESObjectDOOR) == 0xB8, "TESObjectDOOR size");

void Function98ddd0(float a_duration, IFadeDoneCallback* a_callback, float a_delay);  // callee at 0x98ddd0

extern TESObjectREFR*  g_player31df300;       // data at 0x31df300
extern PlayerCharacter* g_player3230778;      // data at 0x3230778
extern ProcessLists*   g_processLists219e570;  // data at 0x219e570
extern float           g_fadeDelay207b0e0;     // data at 0x207b0e0
extern float           g_fadeDuration207b0f8;  // data at 0x207b0f8
