// Source exposure: mixed (local binary analysis and published declarations; sibling sources).
// Code origin: reconstruction from the pinned image and labelled layout information with the adapted NiPointer destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; through gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; through gamebryo/nimain/NiPointer.h
// BSParabolicCullingProcess: EXE_RTTI
// BSCullingProcess, NiCamera, BSShaderAccumulator, backHemisphereAccumulator, lightCamera, NiPointer, _ptr: CRASHLOGGER_PDB(59818@2026.10.24)
// unrecovered301F8, unrecovered30208: GUESS(low) STANDIN
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSCullingProcess_fed6e0.h"
#include "NiRefObject.h"
#include "NiPointer.h"

struct NiCamera : NiRefObject
{
};

struct BSShaderAccumulator : NiRefObject
{
};

struct BSParabolicCullingProcess : BSCullingProcess
{
    BSParabolicCullingProcess();
    ~BSParabolicCullingProcess() override;

    std::uint8_t unrecovered301F8[0x08];
    NiPointer<BSShaderAccumulator> backHemisphereAccumulator;
    std::uint8_t unrecovered30208[0x20];
    NiPointer<NiCamera> lightCamera;
};
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "backHemisphereAccumulator offset");
static_assert(offsetof(BSParabolicCullingProcess, lightCamera) == 0x30228, "lightCamera offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");
