// Source exposure: mixed (community declarations; sibling source f3_decomp and fnv_decomp, through an included header; the pinned image listing).
// Code origin: reconstruction from the pinned image with the shared pointer destructor and reference release.
// Adapted bodies: the destructor in gamebryo/nimain/NiPointer.h calls the release in gamebryo/nimain/NiRefObject.h.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14eb570 BSShaderManager::State::~State
// CI hash: 0x14eb570 ??1State@BSShaderManager@@QEAA@XZ
#include "BSShaderManager_14eb570.h"

// Lets go of the nine objects the state holds, the last one first.
BSShaderManager::State::~State()
{
}
