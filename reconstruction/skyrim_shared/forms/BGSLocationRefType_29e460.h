// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template argument in the type descriptor of the factory class whose vftable holds the function
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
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
