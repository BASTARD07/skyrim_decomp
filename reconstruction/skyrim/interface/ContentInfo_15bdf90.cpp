// Source exposure: mixed (the pinned image listing and its exception data; CommonLibSSE-NG declarations, also through the included headers; CrashLogger PDB names, run-time type information and a sibling name through the included headers).
// Code origin: original reconstruction from the pinned image listing and its exception data; the classes come from the header, which names what they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bdf90 ContentInfo::ContentInfo
// CI hash: 0x15bdf90 ??0ContentInfo@@QEAA@XZ
// 0x15bde20 ContentInfo::ContentInfo
// CI hash: 0x15bde20 ??0ContentInfo@@QEAA@VBSString@@@Z
// Adapted bodies: none in this file; the string's functions that it expands stand in the header.
#include "ContentInfo_15bdf90.h"

// Starts without content.
ContentInfo::ContentInfo() :
    // literal: OBSERVED; empty string
    unk080(""),
    unk090(0)
{
    Function15bda90();
}

// Starts without content, but keeps the text it is given.
ContentInfo::ContentInfo(BSString a_unk080) :
    unk080(a_unk080),
    unk090(0)
{
    Function15bda90();
}
