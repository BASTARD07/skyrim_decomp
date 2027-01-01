// Source exposure: mixed (sibling source of f4_decomp; the pinned image listing; community declarations; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_a_f4.cpp:424 (counterpart: TESImageSpaceModifier::Load)
// TESImageSpaceModifier, ImageSpaceModifierData, NiFloatInterpolator, NiColorInterpolator, NiColorA, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AutoScrapBuffer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSAcousticSpace_3159b0.h
// Load, a_mod, FORMTYPE, TESImageSpaceModifier::data, tintColor, blurRadius, doubleVisionStrength, fadeColor, motionBlurStrength, formEditorID, animatable, duration, radialBlurStrength, radialBlurRampUp, radialBlurStart, radialBlurRampDown, radialBlurDownStart, useTargetForRadialBlur, radialBlurCenter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts of the community's radialBlur group are members of their own here
// GetFormType, GetCurrentSubRecordType, ReadData, SeekNextSubrecord, actualChunkSize, isBigEndian, red, green, blue, alpha, a_red, a_green, a_blue, a_alpha, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dofStrength, dofDistance, dofRange, useTargetForDof, dofFlags, layers: GUESS(low); the community groups dof, hdr, bloom and cinematic, the last three as one table because the loader indexes across them
// kEditorID, kObjectBounds, kScripts, kModifierData, kTintColor, kBlurRadius, kDoubleVision, kRadialBlurStrength, kRadialBlurRampUp, kRadialBlurStart, kRadialBlurRampDown, kRadialBlurDownStart, kFadeColor, kMotionBlur, kDofStrength, kDofDistance, kDofRange, kFirstAddTrack, kFirstTrack: GUESS(low); named for the member each part fills
// LoadFloatTrack2a8460, LoadColorTrack2a8740, SwapEndian2a69b0, Function1e6900, Function1e6640, SetFormFlag1e60b0, g_multAddDefault207b7d8: GUESS(low); the number is an address
// AutoScrapBuffer::data, a_alignment, a_buffer, a_form, a_file, a_set, a_count, a_animated, a_fallback, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../forms/TESForm.h"

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                            // callee at 0xcddfd0

    void* data;  // 00
};

class TESFile
{
public:
    FormType      GetFormType();                                   // callee at 0x1cd7d0
    std::int32_t  GetCurrentSubRecordType();                       // callee at 0x1cdc10
    bool          ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10
    bool          SeekNextSubrecord();                             // callee at 0x1cdc60

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "isBigEndian offset");

void Function1e6900(TESForm* a_form, TESFile* a_file);  // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);  // callee at 0x1e6640
void SetFormFlag1e60b0(TESForm* a_form, bool a_set);    // callee at 0x1e60b0

class NiColorA
{
public:
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

class NiFloatInterpolator : public NiRefObject
{
};

class NiColorInterpolator : public NiRefObject
{
};

// The tracks of a modifier: each reads the keys of one part of the record, and gives nothing when they say no more than the
// value to fall back on.
NiFloatInterpolator* LoadFloatTrack2a8460(TESFile* a_file, std::uint32_t& a_count, bool a_animated, float a_fallback);            // callee at 0x2a8460
NiColorInterpolator* LoadColorTrack2a8740(TESFile* a_file, std::uint32_t& a_count, bool a_animated, const NiColorA& a_fallback);  // callee at 0x2a8740

// What the record says about the modifier itself, and how many keys each of its tracks has.
struct ImageSpaceModifierData
{
    void SwapEndian2a69b0();  // callee at 0x2a69b0

    bool          animatable;              // 00
    float         duration;                // 04
    std::uint32_t layers[21][2];           // 08
    std::uint32_t tintColor;               // B0
    std::uint32_t blurRadius;              // B4
    std::uint32_t doubleVisionStrength;    // B8
    std::uint32_t radialBlurStrength;      // BC
    std::uint32_t radialBlurRampUp;        // C0
    std::uint32_t radialBlurStart;         // C4
    bool          useTargetForRadialBlur;  // C8
    float         radialBlurCenter[2];     // CC
    std::uint32_t dofStrength;             // D4
    std::uint32_t dofDistance;             // D8
    std::uint32_t dofRange;                // DC
    bool          useTargetForDof;         // E0
    std::uint8_t  dofFlags;                // E1
    std::uint32_t radialBlurRampDown;      // E4
    std::uint32_t radialBlurDownStart;     // E8
    std::uint32_t fadeColor;               // EC
    std::uint32_t motionBlurStrength;      // F0
};
static_assert(sizeof(ImageSpaceModifierData) == 0xF4, "ImageSpaceModifierData size");

enum : std::int32_t
{
    kEditorID = 'DIDE',
    kObjectBounds = 'DNBO',
    kScripts = 'DAMV',
    kModifierData = 'MAND',
    kTintColor = 'MANT',
    kBlurRadius = 'MANB',
    kDoubleVision = 'MANV',
    kRadialBlurStrength = 'MANR',
    kRadialBlurRampUp = 'MANS',
    kRadialBlurStart = 'MANU',
    kRadialBlurRampDown = '1MAN',
    kRadialBlurDownStart = '2MAN',
    kFadeColor = '3MAN',
    kMotionBlur = '4MAN',
    kDofStrength = 'MANW',
    kDofDistance = 'MANX',
    kDofRange = 'MANY',
    // The low byte of these says which value the track is for: its number, and above six bits which layer it belongs to.
    kFirstAddTrack = 'DAI@',
    kFirstTrack = kFirstAddTrack - (1 << 6),
};

class TESImageSpaceModifier : public TESForm
{
public:
    // The type ImageAdapter, which the shared list of form types leaves out.
    static constexpr FormType FORMTYPE = static_cast<FormType>(0x5A);

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x2a7bc0

    ImageSpaceModifierData         data;                  // 020
    NiPointer<NiFloatInterpolator> layers[21][2];         // 118
    NiPointer<NiFloatInterpolator> blurRadius;            // 268
    NiPointer<NiFloatInterpolator> doubleVisionStrength;  // 270
    NiPointer<NiColorInterpolator> tintColor;             // 278
    NiPointer<NiColorInterpolator> fadeColor;             // 280
    NiPointer<NiFloatInterpolator> radialBlurStrength;    // 288
    NiPointer<NiFloatInterpolator> radialBlurRampUp;      // 290
    NiPointer<NiFloatInterpolator> radialBlurStart;       // 298
    NiPointer<NiFloatInterpolator> radialBlurRampDown;    // 2A0
    NiPointer<NiFloatInterpolator> radialBlurDownStart;   // 2A8
    NiPointer<NiFloatInterpolator> dofStrength;           // 2B0
    NiPointer<NiFloatInterpolator> dofDistance;           // 2B8
    NiPointer<NiFloatInterpolator> dofRange;              // 2C0
    NiPointer<NiFloatInterpolator> motionBlurStrength;    // 2C8
    const char*                    formEditorID;          // 2D0
    std::uint64_t                  unk2D8;                // 2D8
};
static_assert(offsetof(TESImageSpaceModifier, layers) == 0x118, "TESImageSpaceModifier::layers offset");
static_assert(sizeof(TESImageSpaceModifier) == 0x2E0, "TESImageSpaceModifier size");

// The values a layer keeps where it has no track: one for multiplying, zero for adding.
extern const float g_multAddDefault207b7d8[2];  // external: 0x207b7d8
