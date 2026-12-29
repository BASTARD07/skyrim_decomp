// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd967b0 TextHighlight::TextHighlight
// CI hash: 0xd967b0 ??0TextHighlight@@QEAA@AEBVGASFnCall@@IAEBV0@@Z
// IsText, IsNone, IsFinite, kExponentBits: GUESS(low)
// Adapted bodies: none
#include "TextHighlight_d967b0.h"

namespace
{
    // Whether a script string has exactly this text.
    inline bool IsText(const ASConstString& a_string, const char* a_text) { return std::strcmp(a_string.GetText(), a_text) == 0; }

    // Whether a script turns a colour off.
    inline bool IsNone(const ASConstString& a_string)
    {
        // literal: OBSERVED; compared inline
        return IsText(a_string, "none");
    }

    // All of these bits are set in an infinity and in what is not a number.
    constexpr std::uint64_t kExponentBits = 0x7FF0000000000000;

    // Whether a script number can be a colour.
    inline bool IsFinite(double a_number) { return (reinterpret_cast<const std::uint64_t&>(a_number) & kExponentBits) != kExponentBits; }
}

// A colour can be "none" to turn it off. A style that is not known counts as no underline.
TextHighlight::TextHighlight(const GASFnCall& a_call, std::uint32_t a_argIndex, const TextHighlight& a_default) :
    backgroundColor(a_default.backgroundColor), textColor(a_default.textColor), underlineColor(a_default.underlineColor), flags(a_default.flags)
{
    if (a_call.argCount < 1) {
        return;
    }

    CollectedPtr<GASObject> object;
    object.Share(a_call.Arg(a_argIndex).ToObject_d0e3b0(a_call.env));
    if (object) {
        GASValue value;
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_textColorName_1a28fd0, 9), &value)) {
            if (IsNone(value.ToString(a_call.env))) {
                flags &= ~kHasTextColor;
            } else if (IsFinite(value.ToNumber_d0e090(a_call.env))) {
                SetTextColor(value.ToUInt32_d0eff0(a_call.env));
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_backgroundColorName_1a28fe0, 15), &value)) {
            if (IsNone(value.ToString(a_call.env))) {
                flags &= ~kHasBackgroundColor;
            } else if (IsFinite(value.ToNumber_d0e090(a_call.env))) {
                SetBackgroundColor(value.ToUInt32_d0eff0(a_call.env));
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_underlineColorName_1a306b8, 14), &value)) {
            if (IsNone(value.ToString(a_call.env))) {
                flags &= ~kHasUnderlineColor;
            } else if (IsFinite(value.ToNumber_d0e090(a_call.env))) {
                SetUnderlineColor(value.ToUInt32_d0eff0(a_call.env));
            }
        }
        if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(g_underlineStyleName_1a306c8, 14), &value)) {
            const ASConstString style = value.ToString(a_call.env);
            if (IsText(style,
                       // literal: OBSERVED; compared inline
                       "dotted")) {
                SetStyle(kDotted);
            } else if (IsText(style,
                       // literal: OBSERVED; compared inline
                       "single")) {
                SetStyle(kSingle);
            } else if (IsText(style,
                       // literal: OBSERVED; compared inline
                       "thick")) {
                SetStyle(kThick);
            } else if (IsText(style,
                       // literal: OBSERVED; compared inline
                       "ditheredSingle")) {
                SetStyle(kDitheredSingle);
            } else if (IsText(style,
                       // literal: OBSERVED; compared inline
                       "ditheredThick")) {
                SetStyle(kDitheredThick);
            } else {
                SetStyle(kNoUnderline);
            }
        }
    }
}
