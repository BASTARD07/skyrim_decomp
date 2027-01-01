// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_9_f4.cpp:159
// 0x9084b0 BookMenu::LoadBook
// Adapted bodies: BookMenu::LoadBook, from the cited sibling body
#include "BookMenu_9084b0.h"

// The first of the loading priorities.
constexpr IO_TASK_PRIORITY kFirstPriority = static_cast<IO_TASK_PRIORITY>(0);

// Loads the model of the book, puts a copy of it into the menu's scene and finds the page texture and the text surface in it.
void BookMenu::LoadBook()
{
    BSModelDB::DBTraits::ArgsType args;
    args.LODmult = 0;
    args.texLoadLevel = 3;
    args.unk9 = false;
    args.unkA = true;
    args.postProcess = true;
    args.unk8 = true;

    NiPointer<NiNode> model;
    if (g_book3255c40 && g_book3255c40->inventoryModel) {
        BSModelDB::Demand(g_book3255c40->inventoryModel->GetModel(), model, args);
    } else {
        BSModelDB::Demand(g_defaultBookModel196feb8, model, args);
    }
    book3D = model->Clone();
    if (book3D) {
        CreateBackgroundSimpleManager(0, book3D.get(), kFirstPriority);
    }
    // NOTE: original uses the copy from here on without another test.
    book3D->local.translate = g_bookPosition3255c70;
    book3D->local.scale = g_bookScale20ba7a0 < 0.0f ? -g_bookScale20ba7a0 : g_bookScale20ba7a0;
    book3D->local.rotate = g_bookRotation3255c80;

    NiUpdateData update;
    book3D->UpdateObjectUpwards(update);
    g_uiSceneManager3230a00->AttachChild(book3D.get(), kSceneRoot);

    NiAVObject* const page = book3D->GetObjectByName(BSFixedString(g_bookNodeNames20ba7b8[kFirstPage]));
    if (book._ptr && page && page->AsTriShape()) {
        BSShaderProperty* const shader = static_cast<BSTriShape*>(page)->shaderProperty;
        if (shader) {
            pageTexture = shader->GetBaseTexture();
        }
        NiAVObject* const text = book3D->GetObjectByName(BSFixedString(g_bookNodeNames20ba7b8[kPageText]));
        if (text) {
            pageTextGeo = text->AsTriShape();
        }
    }
}
