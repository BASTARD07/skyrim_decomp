// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageCreator: EXE_RTTI; derives from IFormFactory
// PackageCreator::CreateImpl: CRASHLOGGER_PDB(59818@2026.10.24); slot 1 of IFormFactory, which has the same name in the community header
// TESPackage, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// unk08, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/IFormFactory.h"

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

// A partial view: the size and the out-of-line constructor.
class TESPackage : public TESForm
{
public:
    TESPackage();  // callee at 0x496ca0

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0xd8];  // 08
};
static_assert(sizeof(TESPackage) == 0xe0, "the allocation size the factory requests");

// The form factory of the packages.
class PackageCreator : public IFormFactory
{
public:
    TESForm* CreateImpl() override;  // 01
};
