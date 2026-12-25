// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; sibling sources; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the shape follows SetSoundHandle in the merged ExtraDataList_160da0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:475
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::SetHeadingTargetRefHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraHeadingTarget, BSExtraData: EXE_RTTI
// ExtraHeadingTarget::~ExtraHeadingTarget, ExtraHeadingTarget::target, ExtraDataType, kHeadingTarget, BSExtraData::next, _lock, ExtraDataList::a_type, BSExtraData::a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetByType, Add, Remove, TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectREFR is a partial view
// TESObjectREFR::Function2e4920, a_flagOn: GUESS(low); the name the merged skyrim_shared/actors/Actor_6809a0.h uses
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a class of its own here, there an alias of BSPointerHandle
// RefPtr17ebe0: GUESS(low); the name the merged skyrim/ai/ActorProcess_720580.h uses
// ObjectRefHandle::ObjectRefHandle, ObjectRefHandle::operator=, a_other, a_target, a_extra, a_delete, kExtraDataContext, unk00, ExtraHeadingTarget::unk14: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// Partial view: only the destructor's slot and the size are used.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the bases that the reference count lies in.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function2e4920(bool a_flagOn);
};

// The value that names a reference. A copy of it is made member by member.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    // Copies the handle value.
    ObjectRefHandle(const ObjectRefHandle& a_other)
    {
        handle = a_other.handle;
    }

    // Takes over the handle value.
    ObjectRefHandle& operator=(ObjectRefHandle a_other)
    {
        handle = a_other.handle;
        return *this;
    }
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

enum class ExtraDataType
{
    kHeadingTarget = 0x45,
};

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    // Extra-data records live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts outside any list.
    BSExtraData() :
        next(nullptr)
    {
    }
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

class ExtraHeadingTarget : public BSExtraData
{
public:
    // Starts with a target.
    explicit ExtraHeadingTarget(ObjectRefHandle a_target) :
        target(a_target)
    {
    }
    ~ExtraHeadingTarget() override;  // 00

    ObjectRefHandle target;  // 10
    std::uint32_t   unk14;   // 14
};
static_assert(sizeof(ExtraHeadingTarget) == 0x18, "ExtraHeadingTarget size");

class ExtraDataList
{
public:
    void SetHeadingTargetRefHandle(const ObjectRefHandle& a_target);

private:
    static constexpr std::uint32_t kExtraDataContext = 0x61;  // the memory context of the setters

    BSExtraData* GetByType(ExtraDataType a_type) const;
    BSExtraData* Add(BSExtraData* a_extra);
    void         Remove(BSExtraData* a_extra, bool a_delete);

    std::uint64_t   unk00[3];  // 00
    BSReadWriteLock _lock;     // 18
};
