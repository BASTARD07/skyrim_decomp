// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d9440 IsActivatorLikeForm_1d9440
// CI hash: 0x1d9440 ?IsActivatorLikeForm_1d9440@@YA_NPEBVTESForm@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_1d9440.h"

namespace
{
    // Tells the activator, container and door types from the others. The types that are close to them are listed too.
    inline bool IsActivatorLikeType(std::uint32_t a_type)
    {
        switch (a_type) {
        case static_cast<std::uint32_t>(FormType::Activator):
        case static_cast<std::uint32_t>(FormType::Container):
        case static_cast<std::uint32_t>(FormType::Door):
            return true;
        case static_cast<std::uint32_t>(FormType::TalkingActivator):
        case static_cast<std::uint32_t>(FormType::Flora):
        case static_cast<std::uint32_t>(FormType::Furniture):
            return false;
        default:
            return false;
        }
    }
}

bool IsActivatorLikeForm_1d9440(const TESForm* a_form)
{
    bool result = false;
    if (a_form && IsActivatorLikeType(a_form->formType)) {
        result = true;
    }
    return result;
}
