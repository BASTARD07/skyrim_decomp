// Near miss: 96.0% | inline-set
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included shared headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x2b9e10 TESObjectCELL::UpdateReference3D
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); TestBit as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0); NiTObjectArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:428 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "include/2b9e10/TESObjectCELL_2b9e10.h"

// Whether a fade node is flagged for an update or its room can be seen; never for an object that is no fade node.
inline bool IsShown(const BSFadeNode* a_fade, NiNode* a_parent)
{
    bool shown = a_fade != nullptr;
    if (shown && !(a_fade->flags02Bit2 || a_fade->flags02Bit5)) {
        shown = g_main3230530->IsRoomVisible(a_parent);
    }
    return shown;
}

// Updates the 3D of a reference of the cell that is still fading or can be seen, unless it hangs under the cell's
// dynamic node or its base object is a marker, and hands it on as the update's flags ask. Always answers false.
bool TESObjectCELL::UpdateReference3D(float a_time, NiPointer<TESObjectREFR> a_ref)
{
    NiPointer<NiAVObject> object3D(a_ref->Get3D2());
    if (object3D && object3D->parent != GetChildNode(kDynamicNode) && BSFadeNode::IsFadeInProgress(object3D.get())) {
        BSFadeNode* fade = object3D->AsFadeNode();
        if (IsShown(fade, object3D->parent)) {
            if (fade) {
                fade->flags02Bit5 = false;
            }
            TESBoundObject* base = a_ref->data.objectReference;
            const bool marker = base ? base->IsMarker() : false;
            NiUpdateData data{ a_time, kUpdateFlag };
            if (!marker) {
                object3D->UpdateSelectedDownwardPass(data, 0);
                if (TestBit(data.flags, kAttachBit)) {
                    g_shadowSceneNode20d68b0->AttachObjectToList(object3D.get(), true);
                }
                if (TestBit(data.flags, kBit08)) {
                    Function2d55d0(object3D.get());
                }
                if (TestBit(data.flags, kBit09)) {
                    g_taskQueue3242650->Function667a50(object3D.get());
                }
                g_taskQueue3242650->Function6676f0(object3D.get(), false);
            }
        }
    }
    return false;
}
