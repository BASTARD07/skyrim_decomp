// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; layout and flag names follow the merged unit GFxEditTextCharacter_d94d30, script types the merged units GASObject and GFxMovieRoot_d4b510, kUndefined GFxSprite_d62970, the string node CallText_dd5790, the value type GASEnvironment_d5ab70 and GASValue_d0be30; other names from CommonLibSSE-NG and the CrashLogger PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd94da0 GFxEditTextCharacter::Functiond94da0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d94da0.h"

// Answers no when Slot04 does or when the selected flag bit is set. When both 0x60 bits of flagsE8 are clear, a
// value the object at 0xA8 gives for a fixed name decides. Otherwise the answer is yes when those two bits are equal.
bool GFxEditTextCharacter::Functiond94da0()
{
    if (!Slot04()) {
        return false;
    }

    const Unk180d94da0* object180 = unk118->unk180;
    std::uint16_t flagBits;
    if (object180 != nullptr) {
        flagBits = object180->flags;
    } else {
        flagBits = static_cast<std::uint16_t>(unk110->flags >> kStateFlagShift);
    }
    if ((flagBits & kFlagMask) != 0) {
        return false;
    }

    if ((flagsE8 & kUnk60) == 0 && unkA8 != nullptr) {
        GASObject* const object = unkA8;
        GASValue value;
        GASEnvironment* const environment = Slot1B();
        GASStringContext* const context = &environment->stringContext;
        const bool found = object->GASObjectInterface_0B(
            context, GASString(context->globalContext->stringManager->Functiond09b20(g_named94da0_1a297b8, 10, 0)), &value);
        if (found && value.type != GASValue::kUndefined && value.type != GASValue::kUnk0A) {
            return value.ToBool(environment);
        }
    }
    return (flagsE8 & kUnk60) == 0 || (flagsE8 & kUnk60) == kUnk60;
}
