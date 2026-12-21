// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee names also from the CrashLogger PDB.
// 0x954710 MagicMenu::Function954710
// Adapted bodies: none
#include "MagicMenu_954710.h"

// Toggles the favorite state of the selected entry's form: entries with flag bit 8
// set, or without a form, skip the toggle; otherwise an existing favorite is removed
// and a missing one is set, the sound plays and the item list refreshes against the
// player. Every path ends by forwarding 0x103 to the tail callee.
void MagicMenu::Function954710()
{
    if (auto* entry = m_itemList->Function956c10()) {
        void* form = entry->unk18;
        if (((entry->Function956d10() >> 8) & 1) == 0 && form != nullptr) {
            if (g_magicFavorites->Function951230(form)) {
                g_magicFavorites->RemoveFavorite(form);
            } else {
                g_magicFavorites->SetFavorite(form);
            }
            PlaySound(kFavoriteSoundName);
            m_itemList->Update_Impl(g_playerCharacter);
        }
    }
    return Function987240(0x103);
}
