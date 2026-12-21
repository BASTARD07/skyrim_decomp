// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB layout; no upstream code adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header thirdparty/scaleform/GFxASCharacter.h for GFxASCharacter.
// GFxSprite, GFxSprite::FindFrameForLabel, GFxSprite::~GFxSprite, GFxSprite::Unk_02, GFxSprite::GASObjectInterface_02, GFxSprite::Unk_03, GFxSprite::GASObjectInterface_04, GFxSprite::GASObjectInterface_06, GFxSprite::GASObjectInterface_08, GFxSprite::Unk_0A, GFxSprite::GASObjectInterface_0A, GFxSprite::GASObjectInterface_0B, GFxSprite::Unk_0D, GFxSprite::Unk_0E, GFxSprite::Unk_0F, GFxSprite::Unk_10, GFxSprite::Unk_11, GFxSprite::Unk_12, GFxSprite::Unk_13, GFxSprite::Unk_14, GFxSprite::Unk_15, GFxSprite::Unk_16, GFxSprite::Unk_17, GFxSprite::Unk_18, GFxSprite::Unk_19, GFxSprite::Unk_1A, GFxSprite::Unk_1B, GFxSprite::GetEnvironment, GFxSprite::Unk_1D, GFxSprite::Unk_1E, GFxSprite::Unk_1F, GFxSprite::Unk_20, GFxSprite::Unk_21, GFxSprite::Unk_22, GFxSprite::Unk_23, GFxSprite::Unk_24, GFxSprite::Unk_25, GFxSprite::Unk_28, GFxSprite::Unk_29, GFxSprite::Unk_2C, GFxSprite::Unk_2E, GFxSprite::Unk_33, GFxSprite::Unk_35, GFxSprite::Unk_37, GFxSprite::Unk_39, GFxSprite::Unk_3B, GFxSprite::Unk_3C, GFxSprite::Unk_3D, GFxSprite::Unk_3E, GFxSprite::Unk_40, GFxSprite::GetMovieClip, GFxSprite::Unk_42, GFxSprite::Unk_43, GFxSprite::Unk_46, GFxSprite::Unk_47, GFxSprite::Unk_48, GFxSprite::Unk_49, GFxSprite::Unk_4A, GFxSprite::Unk_4B, GFxSprite::Unk_4C, GFxSprite::Unk_4D, GFxSprite::Unk_4E, GFxSprite::Unk_4F, GFxSprite::Unk_50, GFxSprite::Unk_51, GFxSprite::Unk_52, GFxSprite::Unk_53, GFxSprite::Unk_54, GFxSprite::Unk_57, GFxSprite::Unk_58, GFxSprite::Unk_59, GFxSprite::Unk_5A, GFxSprite::Unk_5B, GFxSprite::Unk_5C, GFxSprite::Unk_5D, GFxSprite::Unk_5E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::FindFrameForLabel: CRASHLOGGER_PDB(59818@2026.10.24)
// GASMovieClipObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown110: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "thirdparty/scaleform/GFxASCharacter.h"

// type preparation
class GASMovieClipObject;

// GFxFrameLabelSource: STANDIN GUESS(low); interface behind the label-source pointer, slot 13 is the label lookup
class GFxFrameLabelSource
{
public:
    virtual ~GFxFrameLabelSource() = default;  // 00
    virtual void Unk_01(void);  // 01
    virtual void Unk_02(void);  // 02
    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void);  // 04
    virtual void Unk_05(void);  // 05
    virtual void Unk_06(void);  // 06
    virtual void Unk_07(void);  // 07
    virtual void Unk_08(void);  // 08
    virtual void Unk_09(void);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void Unk_0B(void);  // 0B
    virtual void Unk_0C(void);  // 0C
    virtual bool FindFrameForLabel(char* a_label, int* a_frame, bool a_flag);  // 0D
};

class GFxSprite : public GFxASCharacter
{
public:
    virtual ~GFxSprite() ;  // 00
    virtual void Unk_02(void) ;  // 02
    virtual void GASObjectInterface_02(void) ;  // 02
    virtual void Unk_03(void) ;  // 03
    virtual void GASObjectInterface_04(void) ;  // 04
    virtual void GASObjectInterface_06(void) ;  // 06
    virtual void GASObjectInterface_08(void) ;  // 08
    virtual void Unk_0A(void) ;  // 0A
    virtual void GASObjectInterface_0A(void) ;  // 0A
    virtual void GASObjectInterface_0B(void) ;  // 0B
    virtual void Unk_0D(void) ;  // 0D
    virtual void Unk_0E(void) ;  // 0E
    virtual void Unk_0F(void) ;  // 0F
    virtual void Unk_10(void) ;  // 10
    virtual void Unk_11(void) ;  // 11
    virtual void Unk_12(void) ;  // 12
    virtual void Unk_13(void) ;  // 13
    virtual void Unk_14(void) ;  // 14
    virtual void Unk_15(void) ;  // 15
    virtual void Unk_16(void) ;  // 16
    virtual void Unk_17(void) ;  // 17
    virtual void Unk_18(void) ;  // 18
    virtual void Unk_19(void) ;  // 19
    virtual void Unk_1A(void) ;  // 1A
    virtual void Unk_1B(void) ;  // 1B
    virtual GASEnvironment* GetEnvironment() ;  // 1C
    virtual void Unk_1D(void) ;  // 1D
    virtual void Unk_1E(void) ;  // 1E
    virtual void Unk_1F(void) ;  // 1F
    virtual void Unk_20(void) ;  // 20
    virtual void Unk_21(void) ;  // 21
    virtual void Unk_22(void) ;  // 22
    virtual void Unk_23(void) ;  // 23
    virtual void Unk_24(void) ;  // 24
    virtual void Unk_25(void) ;  // 25
    virtual void Unk_28(void) ;  // 28
    virtual void Unk_29(void) ;  // 29
    virtual void Unk_2C(void) ;  // 2C
    virtual void Unk_2E(void) ;  // 2E
    virtual void Unk_33(void) ;  // 33
    virtual void Unk_35(void) ;  // 35
    virtual void Unk_37(void) ;  // 37
    virtual void Unk_39(void) ;  // 39
    virtual void Unk_3B(void) ;  // 3B
    virtual void Unk_3C(void) ;  // 3C
    virtual void Unk_3D(void) ;  // 3D
    virtual void Unk_3E(void) ;  // 3E
    virtual void Unk_40(void) ;  // 40
    virtual GASMovieClipObject* GetMovieClip() ;  // 41
    virtual void Unk_42(void) ;  // 42
    virtual void Unk_43(void) ;  // 43
    virtual void Unk_46(void) ;  // 46
    virtual void Unk_47(void) ;  // 47
    virtual void Unk_48(void) ;  // 48
    virtual void Unk_49(void) ;  // 49
    virtual void Unk_4A(void) ;  // 4A
    virtual void Unk_4B(void) ;  // 4B
    virtual void Unk_4C(void) ;  // 4C
    virtual void Unk_4D(void) ;  // 4D
    virtual void Unk_4E(void) ;  // 4E
    virtual void Unk_4F(void) ;  // 4F
    virtual void Unk_50(void) ;  // 50
    virtual void Unk_51(void) ;  // 51
    virtual void Unk_52(void) ;  // 52
    virtual void Unk_53(void) ;  // 53
    virtual void Unk_54(void) ;  // 54
    virtual void Unk_57(void) ;  // 57
    virtual void Unk_58(void);  // 58
    virtual void Unk_59(void);  // 59
    virtual void Unk_5A(void);  // 5A
    virtual void Unk_5B(void);  // 5B
    virtual void Unk_5C(void);  // 5C
    virtual void Unk_5D(void);  // 5D
    virtual void Unk_5E(void);  // 5E
    bool FindFrameForLabel(char* a_label, int* a_frame, bool a_flag);  // compared: 0xd61280

    GFxFrameLabelSource* labelSource;  // 110
    std::uint8_t unknown118[0x238];  // 118
};
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");
