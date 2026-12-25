// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageTarget_4a5840.h; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a5840 PackageTarget::PackageTarget
// CI hash: 0x4a5840 ??0PackageTarget@@QEAA@PEAUPACK_TARG_FILE@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:217
// Adapted bodies: PackageTarget::PackageTarget, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageTarget_4a5840.h"

// Takes the kind, the number and the target from a record of a plugin file.
PackageTarget::PackageTarget(PACK_TARG_FILE* a_file)
{
    SetTargType(static_cast<PACK_TARG_TYPE>(a_file->eTargType));
    SetTargValue(a_file->iValue);
    switch (targType) {
    case PTT_REFERENCE:
    case PTT_OBJECT:
    case PTT_LINKEDREF:
        // NOTE: original keeps the form number of the record in the pointer member, also for the kinds that are not a form.
        target.object = reinterpret_cast<TESForm*>(static_cast<std::uintptr_t>(a_file->iFormID));
        break;
    case PTT_TYPE:
    case PTT_REF_ALIAS:
    case PTT_INTERRUPT_DATA:
        target.aliasID = a_file->iFormID;
        break;
    case PTT_SELF:
        // NOTE: original clears the pointer member here, after the change of kind has already cleared the handle.
        target.object = nullptr;
        break;
    }
}
