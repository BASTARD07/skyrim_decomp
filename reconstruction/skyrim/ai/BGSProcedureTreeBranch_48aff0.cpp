// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48aff0 BGSProcedureTreeBranch::Function48aff0
// Adapted bodies: none
#include "BGSProcedureTreeBranch_48aff0.h"


bool BGSProcedureTreeBranch::Function48aff0(ProcedureItem* a_other)
{
    void** other = a_other->Unk_05();
    void** self = Unk_06();
    bool equal = *self == *other;
    if (equal)
    {
        void* arg = a_other->field08;
        std::uint32_t index = a_other->Unk_09();
        if (childCount == 0 || index < childCount)
        {
            if (arg)
                return children[index]->Vfunc16(arg);
            return true;
        }
        return false;
    }
    return equal;
}
