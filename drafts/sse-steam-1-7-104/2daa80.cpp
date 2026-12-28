// Near miss: 91.93% | register-schedule
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the FNV, Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened; community declarations, read through declaration lines only, and through the included shared header; the merged bsscript/GameFunctions_35cfa0.h; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle constructor follows the merged unit named in the header
// 0x2daa80 TESObjectCELL::FindMultiBoundNode
// Adapted bodies: ObjectRefHandle::ObjectRefHandle from bsscript/GameFunctions_35cfa0.h (MIT). The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (CC0-1.0); NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0); NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0) and momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea6bb0.cpp:76 (CC0-1.0); ObjectRefHandle::ObjectRefHandle as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "include/2daa80/TESObjectCELL_2daa80.h"

#include <cfloat>

// The multibound node of a loaded cell that a reference belongs to: the one its multibound reference names, else the
// one with the shortest shape that holds the bound of the reference's 3D.
BSMultiBoundNode* TESObjectCELL::FindMultiBoundNode(TESObjectREFR* a_ref)
{
    BSMultiBoundNode* best = nullptr;
    if (loadedData) {
        if (TESObjectREFR* multiBoundRef = a_ref->GetMultiBoundReference_301da0()) {
            ObjectRefHandle handle(multiBoundRef);
            best = GetMultiBoundNode_2da8d0(handle);
            if (best) {
                return best;
            }
        }
        NiBound bound = a_ref->Get3D2()->worldBound;
        MultiBoundMap* map = GetMultiBoundMap_2cb160();
        MultiBoundMap::Item* pos = map->GetFirstPos();
        float bestLength = FLT_MAX;
        while (pos) {
            NiPointer<BSMultiBoundNode> node;
            map->GetNext(pos, node);
            if (node) {
                BSMultiBound* multiBound = node->multiBound;
                const float length = multiBound->data ? multiBound->data->GetLength() : 0.0f;
                if (!(length >= bestLength) && multiBound->data->CompareBound(bound) == BSMultiBoundShape::kInside) {
                    bestLength = length;
                    best = node.get();
                }
            }
        }
    }
    return best;
}
