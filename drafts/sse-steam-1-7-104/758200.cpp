// Near miss: 73.2% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x758200 PlayerCharacter::Function758200
// Adapted bodies: none
#include "include/758200/PlayerCharacter_758200.h"
// Checks whether the player can shout the given shout and announces the shout attack event.
char PlayerCharacter::Function758200(TESShout* a_shout)
{
    {
        float value = 0.0f;
        HandleEntryPoint(0x52, PlayerCharacter::singleton, &value);
    }
    bool result = true;
    if (a_shout) {
        result = false;
        std::int32_t known = 0;
        std::int32_t castable = 0;
        const std::int32_t last = a_shout->Function387da0();
        if (last >= 0) {
            for (std::int32_t i = 0; i <= last; ++i) {
                TESShout::Variation& variation = a_shout->variations[i];
                TESWordOfPower* const word = variation.word;
                if (!word || !word->GetKnown()) {
                    continue;
                }
                ++known;
                SpellItem* const spell = variation.spell;
                if (!spell) {
                    continue;
                }
                bool eligible = false;
                if (!PlayerCharacter::singleton->Function6abb10()) {
                    eligible = true;
                } else {
                    TESForm* const form = Function154440(0x15e);
                    if (form && Function320140(form, spell) >= 0) {
                        eligible = true;
                    } else {
                        TESForm* const form2 = Function154440(0x15f);
                        if (!form2 || Function320140(form2, spell) < 0) {
                            const std::int32_t cat = spell->Function298();
                            if (cat != 0 && (cat <= 1 || (cat > 3 && static_cast<std::uint32_t>(cat - 0xb) > 2))) {
                                eligible = true;
                            } else if (spell->Function2b8() == 2) {
                                eligible = true;
                            } else if (g_shoutAttackEventIndex == -1) {
                                g_shoutAttackEventIndex = static_cast<std::int32_t>(Function153890(reinterpret_cast<void*>(&Function764b90)));
                            }
                        }
                    }
                }
                if (eligible) {
                    ++castable;
                }
            }
            if (known != 0 && castable != 0) {
                result = true;
            }
        }
    }
    if (!result) {
        return 0;
    }
    if (a_shout && a_shout->FunctionB8()) {
        result = Function6d8df0(a_shout, a_shout->Function387e60(), nullptr);
        if (result) {
            Function756d20(0xd, nullptr);
            ShoutAttackEvent event{ a_shout };
            Function76cd50(Function76f240(), &event);
        }
    }
    return result;
}
