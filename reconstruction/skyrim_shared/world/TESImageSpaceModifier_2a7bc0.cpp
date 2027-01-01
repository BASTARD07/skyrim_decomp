// Source exposure: mixed (sibling source of f4_decomp; the pinned image listing; community declarations; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_a_f4.cpp:424 (counterpart: TESImageSpaceModifier::Load)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a7bc0 TESImageSpaceModifier::Load
// Adapted bodies: TESImageSpaceModifier::Load (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_a_f4.cpp:424, CC0-1.0)
// type, context, buffer, editorID, value, layer, kEditorIDContext, kEditorIDAlignment, kMaxEditorIDSize: GUESS(low)
#include "TESImageSpaceModifier_2a7bc0.h"

// Reads the record of an image space modifier with all its tracks.
bool TESImageSpaceModifier::Load(TESFile* a_mod)
{
    constexpr std::uint32_t kEditorIDContext = 0x65;
    constexpr std::size_t   kEditorIDAlignment = 8;
    constexpr std::uint32_t kMaxEditorIDSize = 0x200;

    if (a_mod->GetFormType() != FORMTYPE) {
        return false;
    }

    Function1e6900(this, a_mod);
    SetFormFlag1e60b0(this, false);
    while (const std::int32_t type = a_mod->GetCurrentSubRecordType()) {
        switch (type) {
        case kBlurRadius:
            blurRadius = LoadFloatTrack2a8460(a_mod, data.blurRadius, data.animatable, 0.0f);
            break;
        case kMotionBlur:
            motionBlurStrength = LoadFloatTrack2a8460(a_mod, data.motionBlurStrength, data.animatable, 0.0f);
            break;
        case kFadeColor:
            fadeColor = LoadColorTrack2a8740(a_mod, data.fadeColor, data.animatable, NiColorA(1.0f, 1.0f, 1.0f, 0.0f));
            break;
        case kRadialBlurDownStart:
            radialBlurDownStart = LoadFloatTrack2a8460(a_mod, data.radialBlurDownStart, data.animatable, 0.0f);
            break;
        case kRadialBlurRampDown:
            radialBlurRampDown = LoadFloatTrack2a8460(a_mod, data.radialBlurRampDown, data.animatable, 0.0f);
            break;
        case kObjectBounds:
            LoadObjectBound(a_mod);
            break;
        case kEditorID: {
            const AutoMemContext  context(kEditorIDContext);
            const AutoScrapBuffer buffer(a_mod->actualChunkSize, kEditorIDAlignment);
            char* const           editorID = static_cast<char*>(buffer.data);
            // NOTE: a quirk of the original. The buffer has the size of the chunk, but the read allows a fixed maximum.
            a_mod->ReadData(editorID, kMaxEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kScripts:
            Function1e6640(this, a_mod);
            break;
        case kModifierData:
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                data.SwapEndian2a69b0();
            }
            break;
        case kDoubleVision:
            doubleVisionStrength = LoadFloatTrack2a8460(a_mod, data.doubleVisionStrength, data.animatable, 0.0f);
            break;
        case kRadialBlurStrength:
            radialBlurStrength = LoadFloatTrack2a8460(a_mod, data.radialBlurStrength, data.animatable, 0.0f);
            break;
        case kRadialBlurRampUp:
            radialBlurRampUp = LoadFloatTrack2a8460(a_mod, data.radialBlurRampUp, data.animatable, 0.0f);
            break;
        case kRadialBlurStart:
            radialBlurStart = LoadFloatTrack2a8460(a_mod, data.radialBlurStart, data.animatable, 0.0f);
            break;
        case kTintColor:
            tintColor = LoadColorTrack2a8740(a_mod, data.tintColor, data.animatable, NiColorA(1.0f, 1.0f, 1.0f, 0.0f));
            break;
        case kDofStrength:
            dofStrength = LoadFloatTrack2a8460(a_mod, data.dofStrength, data.animatable, 0.0f);
            break;
        case kDofDistance:
            dofDistance = LoadFloatTrack2a8460(a_mod, data.dofDistance, data.animatable, 0.0f);
            break;
        case kDofRange:
            dofRange = LoadFloatTrack2a8460(a_mod, data.dofRange, data.animatable, 0.0f);
            break;
        default:
            if (static_cast<std::uint32_t>(type - kFirstTrack) <= 0xFF) {
                // NOTE: original trusts the file here: both numbers can be larger than the tables.
                const std::int32_t value = type & 0x3F;
                const std::int32_t layer = (type >> 6) & 3;
                layers[value][layer] = LoadFloatTrack2a8460(a_mod, data.layers[value][layer], data.animatable, g_multAddDefault207b7d8[layer]);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    SetFormFlag1e60b0(this, true);
    return true;
}
