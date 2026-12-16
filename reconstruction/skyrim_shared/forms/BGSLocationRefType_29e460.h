// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType, TESImageSpaceModifier, TESObjectCELL: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template arguments in the type descriptors of the factory classes whose vftables hold the functions
// TESForm, TESForm::formType, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// unk08, unk1B, unk20, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "ConcreteFormFactory.h"

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword : public TESForm
{
public:
    BGSKeyword();  // callee at 0x391f50

    std::uint64_t unk20;  // 20
};

class BGSLocationRefType : public BGSKeyword
{
public:
    // Replaces the form type that the keyword constructor has set.
    BGSLocationRefType() { formType = 5; }
};
static_assert(sizeof(BGSLocationRefType) == 0x28, "the allocation size the factory requests");

class TESImageSpaceModifier : public TESForm
{
public:
    TESImageSpaceModifier();  // callee at 0x2a6bc0

    std::uint8_t unk20[0x2c0];  // 20
};
static_assert(sizeof(TESImageSpaceModifier) == 0x2e0, "the allocation size the factory requests");

class TESObjectCELL : public TESForm
{
public:
    TESObjectCELL();  // callee at 0x2b7ce0

    std::uint8_t unk20[0x128];  // 20
};
static_assert(sizeof(TESObjectCELL) == 0x148, "the allocation size the factory requests");
