// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction of the destructor from the pinned image listing; declarations after CommonLibSSE-NG names. Stamped as a twin of matched 0x15261b0 (bsshader/BSLightingShaderMaterialParallaxOcc_15261b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSourceTexture, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (resembles the header's NiPointer release; found by similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp (resembles the header's NiPointer release; found by similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Owner1525d30: GUESS(low) STANDIN
// BSLightingShaderMaterialBase: CRASHLOGGER_PDB(59818@2026.10.24)
// parallaxTexture, unknownA8: GUESS(low) STANDIN
#pragma once
#include "BSLightingShaderMaterialParallaxOcc_15261b0.h"

class Owner1525d30 : public BSLightingShaderMaterialBase
{
public:
    ~Owner1525d30() override;  // 00
    virtual BSShaderMaterial* Create();  // 01
    virtual void CopyMembers(BSShaderMaterial* a_src);  // 02
    virtual std::uint32_t ComputeCRC32(void);  // 04
    virtual void GetFeature() const;  // 06
    virtual void ClearTextures();  // 09
    virtual void GetTextures(void);  // 0B

    NiPointer<NiSourceTexture> parallaxTexture;  // A0
    std::uint64_t unknownA8;  // A8
};
static_assert(sizeof(Owner1525d30) == 0xB0, "Owner1525d30 size");
static_assert(offsetof(Owner1525d30, parallaxTexture) == 0xA0, "parallax texture offset");
