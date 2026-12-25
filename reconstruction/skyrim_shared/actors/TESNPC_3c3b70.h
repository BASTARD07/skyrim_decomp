// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESNPC::race, TESNPC::faceNPC, TESRace, RACE_DATA::flags (TESRace::flags here), BSFaceGenNiNode, PlayerCharacter, OBJ_REFR::objectReference (PlayerCharacter::objectReference here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the flags sit in the race's data block there
// NiPointer, NiPointer::_ptr, NiPointer::operator=, NiPointer::get, a_ptr, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the bodies follow the listing
// TESNPC::GetNumBaseOverlays, QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3c3b70, TESNPC::Function3c2ec0, TESNPC::Function3c14a0, TESRace::Function3e7d10, TESRace::HasFaceGenHead, kFaceGenHeadShift, g_enabled20b06b8, g_player3230778, a_head, Function3c3b70::a_arg3, Function3c2ec0::a_arg3, Function3e7d10::a_arg3, a_npc, a_arg4, a_object, unk000, unk0C, unk160: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_b_o2.cpp:394
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared between threads, so it changes atomically
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared volatile in the community NiRefObject; other threads change it
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    // Takes a reference to the object, then drops the old one.
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* const old = _ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// The scene node of a face.
class BSFaceGenNiNode : public NiRefObject
{
};

// Keeps the object alive until a later, safe moment.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

class TESNPC;

// Partial view: only the flags are named.
class TESRace
{
public:
    static constexpr std::uint32_t kFaceGenHeadShift = 1;

    // Whether the race has a head made from face parts.
    bool HasFaceGenHead() const { return (flags >> kFaceGenHeadShift) & 1; }

    void Function3e7d10(NiPointer<BSFaceGenNiNode>& a_head, TESNPC* a_npc, bool a_arg3, bool a_arg4);  // callee at 0x3e7d10

    std::uint8_t  unk000[0x108];  // 000
    std::uint32_t flags;          // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

// Partial view.
class TESNPC
{
public:
    void Function3c3b70(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3);  // compared: 0x3c3b70

    std::uint32_t GetNumBaseOverlays();                                      // callee at 0x3c8d90
    bool          Function3c2ec0(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3);  // callee at 0x3c2ec0
    void          Function3c14a0();                                          // callee at 0x3c14a0

    std::uint8_t unk000[0x158];  // 000
    TESRace*     race;           // 158
    std::uint8_t unk160[0x90];   // 160
    TESNPC*      faceNPC;        // 1F0
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, faceNPC) == 0x1F0, "TESNPC::faceNPC offset");

// Partial view.
class PlayerCharacter
{
public:
    std::uint8_t unk000[0x40];     // 000
    TESNPC*      objectReference;  // 040
};
static_assert(offsetof(PlayerCharacter, objectReference) == 0x40, "PlayerCharacter::objectReference offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// guess: a game setting that allows heads to come from ready-made files.
extern bool g_enabled20b06b8;  // data at 0x20b06b8
