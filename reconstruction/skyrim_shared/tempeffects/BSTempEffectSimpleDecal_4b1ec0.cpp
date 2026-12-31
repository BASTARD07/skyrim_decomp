// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the merged headers included or named below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1277
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b1ec0 BSTempEffectSimpleDecal::FinalizeGeometry
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:2485 (NiAVObject::SetScale)
// Adapted bodies: BSTempEffectSimpleDecal::FinalizeGeometry from bstempeffectsimpledecal.cpp:1277, SetScale from debugtext_ob1_variant.cpp:2485 (CC0-1.0)
#include "BSTempEffectSimpleDecal_4b1ec0.h"

// Sets how large an object is; the scale is never negative.
// The engine has this as an inline member; it is free here because the merged NiAVObject does not declare it.
inline void SetScale(NiAVObject* a_object, float a_scale)
{
    a_object->local.scale = fabsf(a_scale);
}

// Gives the finished shape its look, enters the decal in the lists that limit how many there are, and hangs it beside
// the shape it lies on. False when there is no shape or nothing to hang it on.
bool BSTempEffectSimpleDecal::FinalizeGeometry()
{
    constexpr std::uint32_t kMemContextDecals = 0x23;

    AutoMemContext context(kMemContextDecals);
    if (effect3D) {
        if (textureSet2) {
            // the second set of textures goes on a copy, and both hang on one node
            BSGeometry* second = static_cast<BSGeometry*>(static_cast<BSGeometry*>(effect3D.get())->Clone());
            Function4b2320(static_cast<BSGeometry*>(effect3D.get()), textureSet, true);
            Function4b2320(second, textureSet2, true);
            NiNode* group = new NiNode(0);
            group->AttachChild(effect3D, true);
            group->AttachChild(second, true);
            effect3D = group;
        } else {
            Function4b2320(static_cast<BSGeometry*>(effect3D.get()), textureSet, false);
        }

        if (!permanent) {
            if (unk56) {
                g_processLists219e570->AddEffect(this);
            } else {
                g_fadingDecals31eca78.AddFrom(this);
                ++g_fadingDecalCount31eca70;
                if (g_fadingDecalCount31eca70 > g_unk20b2f10) {
                    g_processLists219e570->AddEffect(g_fadingDecals31eca78[0]);
                    g_fadingDecals31eca78.RemoveAt(0);
                    --g_fadingDecalCount31eca70;
                }
            }
        } else {
            g_permanentDecals31eca90.Append(this);
        }

        NiNode*       parent = avShape->parent;
        BGSDecalNode* found = nullptr;
        bool          hasNode = false;
        if (parent) {
            for (std::uint32_t i = 0; i < parent->children._freeIdx; ++i) {
                NiAVObject* child = parent->children.GetAt(i);
                if (child && child->GetRTTI() == &NiRTTI_21a3e10) {
                    found = static_cast<BGSDecalNode*>(child);
                    hasNode = true;
                    break;
                }
            }
            if (hasNode) {
                decalNode = found;
            } else {
                decalNode = g_decalManager21a3df8->CreateNodeInstance(avShape->parent, false);
            }
            decalNode->AttachDecal(this, true);
            if (BSFadeNode* fadeNode = avShape->parent->AsFadeNode()) {
                AttachBSFadeNode(effect3D, fadeNode);
            }

            effect3D->local.translate = avShape->local.translate;
            effect3D->local.rotate = avShape->local.rotate;
            const float scale = avShape->local.scale;
            SetScale(effect3D, scale);
            NiUpdateData data = { g_updateTime219e5f0, 0 };
            effect3D->Update(data);

            ShadowSceneNode* scene = g_shadowSceneNode20d68b0;
            scene->AttachObjectToList(Get3D(), false);
            decalNode->AddDecal(this);
            Function4b0dc0();
            unk55 = true;
            state = kStateFinished;
            return true;
        }
        state = kStateFinished;
    } else {
        state = kStateFinished;
    }
    return false;
}
