// Source exposure: mixed (local binary analysis and published declarations; sibling sources).
// Code origin: reconstruction from the pinned image and labelled layout information with the adapted NiPointer destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::~NiPointer (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, CC0-1.0); through gamebryo/nimain/NiPointer.h
// BSParabolicCullingProcess: EXE_RTTI
// 0x1587230 BSParabolicCullingProcess::dtor
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
#include "BSParabolicCullingProcess_1587230.h"

// Emits the vftable and scalar deleting destructor (cookbook rule 14).
BSParabolicCullingProcess::BSParabolicCullingProcess()
{
}

// Releases smart-pointer members and destroys the base culling process.
BSParabolicCullingProcess::~BSParabolicCullingProcess() = default;
