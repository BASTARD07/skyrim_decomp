// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd951c0 TextHighlight::Return_d951c0
// CI hash: 0xd951c0 ?Return_d951c0@TextHighlight@@SAXAEBVGASFnCall@@AEBV1@@Z
// Color and its members, StringValue: GUESS(low)
// Adapted bodies: none
#include "TextHighlight_d951c0.h"

namespace
{
    // A colour as one number; scripts get it without the opacity.
    class Color
    {
    public:
        struct Parts
        {
            std::uint32_t rgb : 24;
            std::uint32_t alpha : 8;
        };

        explicit Color(std::uint32_t a_value) : value(a_value) {}

        double ToScriptNumber() const
        {
            const Parts* const parts = reinterpret_cast<const Parts*>(&value);
            return static_cast<double>(parts->rgb);
        }

    private:
        std::uint32_t value;
    };

    // A script value that holds a string.
    class StringValue : public GASValue
    {
    public:
        explicit StringValue(const ASConstString& a_string)
        {
            type = kString;
            string = a_string.node;
            string->AddReference();
        }
    };
}

void TextHighlight::Return_d951c0(const GASFnCall& a_call, const TextHighlight& a_highlight)
{
    const CollectedPtr<GASObject> object(new (a_call.env->stringContext.globalContext->heap) GASObject(a_call.env));

    if (a_highlight.flags & kStyleMask) {
        const char* style = nullptr;
        switch (a_highlight.flags & kStyleMask) {
        case kSingle:
            style = "single";
            break;
        case kThick:
            style = "thick";
            break;
        case kDotted:
            style = "dotted";
            break;
        case kDitheredSingle:
            style = "ditheredSingle";
            break;
        case kDitheredThick:
            style = "ditheredThick";
            break;
        }
        if (style) {
            object->SetConstMember(&a_call.env->stringContext, "underlineStyle", 14, StringValue(a_call.env->stringContext.CreateConstString(style)));
        }
    }
    if (a_highlight.flags & kHasUnderlineColor) {
        object->SetConstMember(&a_call.env->stringContext, "underlineColor", 14, GASValue(Color(a_highlight.underlineColor).ToScriptNumber()));
    }
    if (a_highlight.flags & kHasBackgroundColor) {
        object->SetConstMember(&a_call.env->stringContext, "backgroundColor", 15, GASValue(Color(a_highlight.backgroundColor).ToScriptNumber()));
    }
    if (a_highlight.flags & kHasTextColor) {
        object->SetConstMember(&a_call.env->stringContext, "textColor", 9, GASValue(Color(a_highlight.textColor).ToScriptNumber()));
    }
    a_call.result->SetAsObject_d0d6d0(object);
}
