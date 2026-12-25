// Source exposure: mixed (the pinned image listing; run-time type information; solved units; sibling sources; community declarations).
// Code origin: written from the pinned image listing before the cited sibling body was read; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1578e50 BSShader::ReloadShaders
// Adapted bodies: none taken over; the split into BSShader::ReloadShaders and BSShader::Load is the same as in the cited sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216
#include "BSShader_1578e50.h"

// The reload interface's entry: loads every shader the stream holds.
void BSShader::ReloadShaders(BSIStream* apStream)
{
    Load(apStream);
}
