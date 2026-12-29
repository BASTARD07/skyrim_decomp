// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd31c90 Scaleform::GFx::DisplayObjectBase::GetCharacterHandle
// Adapted bodies: none
#include "DisplayObjectBase_d31c90.h"

// Gives the handle of the object, making it when the object has none yet.
CharacterHandle_d31c90* DisplayObjectBase::GetCharacterHandle()
{
    if (!handle) {
        MovieRoot_d31c90* const movie = GetMovieRoot();
        if (script.GetObjectType() == ObjectInterface_d31c90::kMovieClip && IsNamedByDefinition()) {
            CharacterHandle_d31c90* const created = new (movie->heap) CharacterHandle_d31c90(GetCharacterDef()->nameInfo->name, nullptr, nullptr);
            CharacterHandle_d31c90* const previous = handle;
            if (previous && --previous->refCount <= 0) {
                delete previous;
            }
            handle = created;
            return created;
        }

        const StringRef_d31c90        name = movie->CreateInstanceName();
        CharacterHandle_d31c90* const created = new (movie->heap) CharacterHandle_d31c90(name, parent, this);
        CharacterHandle_d31c90* const previous = handle;
        if (previous && --previous->refCount <= 0) {
            delete previous;
        }
        handle = created;
    }
    return handle;
}
