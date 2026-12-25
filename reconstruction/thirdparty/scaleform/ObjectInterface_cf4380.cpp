// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under "Adapted bodies"; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142080000_a_f4.cpp:7 (its CreateEmptyMovieClip body was read; it is for another script engine and only the outline is shared: check the parent, intern the name, place on top for a negative depth, hand the clip out)
// 0xcf4380 GFxValue::ObjectInterface::CreateEmptyMovieClip
// Adapted bodies: GMatrix2D::SetMatrix, GPtr and the GFxResourceID constructors from CharmedBaryon/CommonLibSSE-NG@b93280e GMatrix2D.h, GPtr.h, GFxResourceID.cpp (MIT); GASStringNode::Release, the GASString constructor and destructor, and the CreateString and GetStringManager helpers, from this project's reconstruction/thirdparty/scaleform/GFxValue_cf5ef0.h (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// kDepthBias, kLargestDepth, kEmptyClipId, kNoLimit, character, sprite, environment, place, clip, value: GUESS(low)
#include "ObjectInterface_cf4380.h"

namespace
{
// Script depths start this far into the depths of the display list.
constexpr std::int32_t  kDepthBias = 0x4000;
constexpr std::uint32_t kLargestDepth = 0x7EFFFFFD;
// guess: the number of the built-in definition of an empty movie clip.
constexpr std::uint32_t kEmptyClipId = 0x10001;
constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;
}

// Makes an empty movie clip inside the clip a_data stands for and hands it out in a_mc. A negative depth puts
// it on top of the others. Fails when a_data is no movie clip or the depth is out of range.
bool GFxValue::ObjectInterface::CreateEmptyMovieClip(void* a_data, GFxValue* a_mc, const char* a_instanceName, std::int32_t a_depth)
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character || character->GetObjectType() != GASObjectInterface::kObjectSprite) {
        return false;
    }
    GFxSprite* const      sprite = static_cast<GFxSprite*>(character);
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    if (a_depth < 0) {
        a_depth = sprite->children.GetTopDepthd3ae20() + 1 - kDepthBias;
        if (a_depth < 0) {
            a_depth = 0;
        }
    }
    const GFxPlaceObjectUnpackedData place(g_identityCxform20cd868, g_identityMatrix20cce50, 0.0f, a_depth + kDepthBias, GFxResourceID(kEmptyClipId));
    if (static_cast<std::uint32_t>(place.depth) > kLargestDepth) {
        return false;
    }
    const GPtr<GFxCharacter> clip = sprite->AddDisplayObject(place, environment->CreateString(a_instanceName), nullptr, nullptr, kNoLimit, 1, nullptr, nullptr);
    if (clip.get()) {
        clip->Slot08(false);
        const GASValue value(clip->ToASCharacter());
        _movieRoot->ASValueToGFxValue(environment, value, a_mc);
    }
    return true;
}
