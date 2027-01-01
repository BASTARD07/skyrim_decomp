// Source exposure: mixed (the pinned image listing; the setting name stored in the image; community headers; CrashLogger PDB names; the public Fallout 4, New Vegas and Fallout 3 sibling decompilations; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_d_f4_mnipoint3copy.cpp:183
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:2780 (the alpha property is let go inside its block)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/sky/sky.cpp:3551 (the same)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x411970 Sky::Initialize
// Adapted bodies: Sky::Initialize from the sibling body above (CC0-1.0)
#include "Sky_411970.h"

// Builds the parts of the sky below the given node, or below a new one when there is none.
void Sky::Initialize(BSMultiBoundNode* a_root, BSFogProperty* a_fog)
{
    constexpr std::uint32_t kMemContextSky = 0x5D;

    AutoMemContext context(kMemContextSky);
    if (root) {
        NiNode* parent = root->parent;
        if (parent) {
            parent->DetachChild2(root);
        }
        root = nullptr;
    }

    if (a_root) {
        root = a_root;
    } else {
        root = new BSMultiBoundNode;
        root->cullingMode = BSCullingProcess::BSCPCullingType::kAllPass;
        root->flags |= BSMultiBoundNode::kNoDismemberValidity;
        root->flags |= BSMultiBoundNode::kSelectiveUpdate;
    }
    root->local.translate = g_zeroPoint331c458;

    delete atmosphere;
    atmosphere = new Atmosphere;
    atmosphere->Function40b740(root, a_fog);

    delete stars;
    stars = new Stars;
    stars->Init(root);

    delete sun;
    sun = new Sun;
    sun->Init(root);

    moonsRoot = new NiNode(0);
    root->AttachChild(moonsRoot, true);

    delete precip;
    if (g_bPrecipitation209e838.data.b) {
        precip = new Precipitation;
    } else {
        precip = nullptr;
    }

    delete clouds;
    clouds = new Clouds;
    clouds->Init(root);

    {
        NiPointer<NiAlphaProperty> alpha(new NiAlphaProperty);
        SetSrcBlendMode(*alpha, AlphaFunction::kSrcAlpha);
        SetDestBlendMode(*alpha, AlphaFunction::kInvSrcAlpha);
        SetAlphaBlending(*alpha, true);
        SetNoSorter(*alpha, true);
        root->AttachProperty(alpha);
        alpha = nullptr;
    }

    g_factor20d8fc0 = 1.0f;
    g_factor20d8fc4 = 1.0f;
}
