// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// MemoryContextScope, NiFrustum, ortho, top, bottom, left, right, nearPlane, farPlane, SmartPtr_24db10, Item_24db10, Function24db10, ptrs: GUESS(low); through project headers
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (included smart pointer)
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (included smart pointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:61 (included pointer assignment)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1746 (included pointer assignment)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24c550 Obj24c550::Obj24c550
// Adapted bodies: none
// CI hash: 0x24c550 ??0Obj24c550@@QEAA@XZ
#include "Obj24c550.h"

// Register the display before the smart pointers take ownership.
inline Published24c550::Published24c550()
{
    g_instance24c550 = static_cast<Obj24c550*>(this);
}

// Set up a camera and the three textures for the active display.
Obj24c550::Obj24c550() : Published24c550()
{
    MemoryContextScope context(95);
    enabled = g_enable24c550;
    if (g_enable24c550) {
        float aspect = float(g_width24c550) / float(g_height24c550);
        camera = new Camera24c550;
        auto& position = camera->position;
        position.x = 0.0f;
        position.y = 0.0f;
        position.z = 1.00001f;
        Update24c550 initial;
        camera->Update(initial);
        camera->Aim(g_focus24c550, g_up24c550);
        NiFrustum frustum(false);
        // The projection is assigned explicitly after the out-of-line frustum constructor.
        frustum.ortho = false;
        frustum.top = 0.5f;
        frustum.bottom = -0.5f;
        frustum.left = -0.5f * aspect;
        frustum.right = 0.5f * aspect;
        frustum.farPlane = 10000.0f;
        frustum.nearPlane = 1.0f;
        camera->Project(frustum);
        Update24c550 projected;
        camera->Update(projected);
        width = frustum.right;
        height = frustum.top;
        node = new Node24c550(0);
        index = 0;
        auto& textures = *Function24db10();
        Load24c550(g_first24c550, textures.ptrs[1], true, false, 3, 0, false);
        Load24c550(g_second24c550, textures.ptrs[0], true, false, 3, 0, false);
        Load24c550(g_third24c550, textures.ptrs[2], true, false, 3, 0, false);
    }
}
