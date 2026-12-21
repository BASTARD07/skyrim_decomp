// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15827c0 BSShaderResourceManager::Function15827c0
// Adapted bodies: none
#include "BSShaderResourceManager_15827c0.h"

// Makes one shader property and turns on the flags the manager always sets, plus the caller's own.
BSShaderProperty* BSShaderResourceManager::Function15827c0(bool a_flag)
{
    BSShaderProperty* property = new BSShaderProperty();
    property->SetFlags(EShaderPropertyFlag8(0x1F), true);
    property->SetFlags(EShaderPropertyFlag8(0x20), true);
    property->SetFlags(EShaderPropertyFlag8(0x25), a_flag);
    return property;
}
