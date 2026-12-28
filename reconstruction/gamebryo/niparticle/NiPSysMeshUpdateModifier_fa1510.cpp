// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and sizes; sibling sources through the merged gamebryo/nimain/NiTArrayfa3e90.h).
// Code origin: original reconstruction from the pinned image listing; the array follows the merged gamebryo/nimain/NiTArrayfa3e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa1510 NiPSysMeshUpdateModifier::CopyMembers
// Adapted bodies: NiTArray::SetAt and SetAtGrow from gamebryo/nimain/NiTArrayfa3e90.h, which takes them from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (SetAt, through the merged gamebryo/nimain/NiTArrayfa3e90.h)
#include "NiPSysMeshUpdateModifier_fa1510.h"

// Copies the members of the base, then puts a clone of every mesh at the same place in the other modifier's array.
void NiPSysMeshUpdateModifier::CopyMembers(NiPSysMeshUpdateModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);

    for (std::uint32_t i = 0; i < meshes.size; ++i) {
        NiAVObject* mesh = meshes.base[i];
        if (mesh) {
            NiAVObject* clone = static_cast<NiAVObject*>(mesh->CreateClone(a_cloning));
            // The mesh that was there before lives until the new one is in place.
            NiPointer<NiAVObject> previous;
            if (i < a_dest->meshes.size) {
                NiPointer<NiAVObject> old(a_dest->meshes.base[i]);
                a_dest->meshes.SetAt(i, NiPointer<NiAVObject>(clone));
                previous = old;
            } else {
                a_dest->meshes.SetAtGrow(i, NiPointer<NiAVObject>(clone));
            }
        }
    }
}
