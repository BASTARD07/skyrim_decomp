// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PerkFragmentArguments: EXE_RTTI; the class name as the image's type descriptor gives it
// PerkFragmentArguments::unk08, PerkFragmentArguments::unk10: GUESS(low); two counted game references, purposes unknown
// BSScript::IFunctionArguments: from bsscript/SingleActorArgument_9f0c30.h, labelled there
#pragma once

#include "bscore/ReferenceHolder_82b7c0.h"
#include "bsscript/SingleActorArgument_9f0c30.h"

// The arguments of a script fragment of a perk.
class PerkFragmentArguments : public BSScript::IFunctionArguments
{
public:
    PerkFragmentArguments();
    ~PerkFragmentArguments() override = default;  // compared: 0x9ed350

    ReferenceHolder_82b7c0 unk08;  // 08
    ReferenceHolder_82b7c0 unk10;  // 10
    std::uint64_t          unk18;  // 18
};
static_assert(sizeof(PerkFragmentArguments) == 0x20, "the size the deleting destructor frees");
