// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9efb0 GASColorProto::setTransform
// CI hash: 0xd9efb0 ?setTransform@GASColorProto@@SAXAEBVGASFnCall@@@Z
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:15053 resembles CountedPtr::~CountedPtr (as the included GFxSprite_d606c0.h says; not opened; nothing was adapted from it; CC0-1.0)
#include "GASColorProto_d9efb0.h"

// Changes the parts of the color transform of the character that the object of the argument has members for. The factors are
// given in percent.
void GASColorProto::setTransform(const GASFnCall& a_call)
{
    constexpr float kPercent = 100.0f;

    if (!a_call.CheckThisPtr_d0c840(kObjectType_Color)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4bc);
        return;
    }

    GASColorObject* color = static_cast<GASColorObject*>(a_call.thisPtr);
    if (!color) {
        return;
    }
    CountedPtr<GFxASCharacter> target;
    color->GetTarget(&target);
    if (a_call.argCount < 1 || !target.get()) {
        return;
    }
    GASObjectInterface* source = a_call.Arg(0).ToObjectInterface_d0e5f0(a_call.env);
    if (!source) {
        return;
    }

    ColorTransform transform = target->colorTransform;
    GASValue value;
    GASStringContext* context = &a_call.env->stringContext;
    if (source->GetMember(context, context->CreateConstString(g_blueFactorName_1a30c70, 2), &value)) {
        transform.values[ColorTransform::kBlue][ColorTransform::kFactor] = static_cast<float>(value.ToNumber_d0e090(a_call.env)) / kPercent;
    }
    if (source->GetMember(context, context->CreateConstString(g_greenFactorName_1a30c74, 2), &value)) {
        transform.values[ColorTransform::kGreen][ColorTransform::kFactor] = static_cast<float>(value.ToNumber_d0e090(a_call.env)) / kPercent;
    }
    if (source->GetMember(context, context->CreateConstString(g_redFactorName_1a30c78, 2), &value)) {
        transform.values[ColorTransform::kRed][ColorTransform::kFactor] = static_cast<float>(value.ToNumber_d0e090(a_call.env)) / kPercent;
    }
    if (source->GetMember(context, context->CreateConstString(g_alphaFactorName_19783a8, 2), &value)) {
        transform.values[ColorTransform::kAlpha][ColorTransform::kFactor] = static_cast<float>(value.ToNumber_d0e090(a_call.env)) / kPercent;
    }
    if (source->GetMember(context, context->CreateConstString(g_blueOffsetName_1a30c7c, 2), &value)) {
        transform.values[ColorTransform::kBlue][ColorTransform::kOffset] = static_cast<float>(value.ToNumber_d0e090(a_call.env));
    }
    if (source->GetMember(context, context->CreateConstString(g_greenOffsetName_1a30c80, 2), &value)) {
        transform.values[ColorTransform::kGreen][ColorTransform::kOffset] = static_cast<float>(value.ToNumber_d0e090(a_call.env));
    }
    if (source->GetMember(context, context->CreateConstString(g_openMode_1388ba0, 2), &value)) {
        transform.values[ColorTransform::kRed][ColorTransform::kOffset] = static_cast<float>(value.ToNumber_d0e090(a_call.env));
    }
    if (source->GetMember(context, context->CreateConstString(g_alphaOffsetName_1a30c88, 2), &value)) {
        transform.values[ColorTransform::kAlpha][ColorTransform::kOffset] = static_cast<float>(value.ToNumber_d0e090(a_call.env));
    }
    target->SetColorTransform(transform);
    target->CharacterSlot08(0);
}
