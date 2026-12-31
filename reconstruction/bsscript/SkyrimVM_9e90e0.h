// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; through bsscript/IVirtualMachine.h, sibling symbol-file names).
// Code origin: Declarations for the explicit instantiation; the labelled script type ID comes from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRefAlias: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, chosen by its CommonLibSSE-NG type id
// BGSRefAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference alias script type id
// SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the event senders use the free PackObject template
#pragma once

#include "SkyrimVM_9e9ba0.h"

class BGSRefAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 0x8C;  // the reference alias script type id
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<BGSRefAlias>(BGSRefAlias* a_src, IVirtualMachine& a_vm);
}
