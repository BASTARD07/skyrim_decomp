// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f9d70 Projectile::Kill
// Adapted bodies: none.
#include "Projectile_7f9d70.h"

// TestBit: GUESS(low); a flag-word bit test by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Kill: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names 0x7f9d70 FlameProjectile::Kill, and the
// unit keeps the queue's class name.
void Projectile::Kill()
{
    if (TestBit(flags.raw, 25))
        return;

    soundHandle.Functioncc9c10();

    NiAVObject* object = Get3D2();
    if (object)
    {
        BSFadeNode* fade = object->GetFadeNode();
        if (fade && fade->HasAddonMarkerFlag())
            fade->UpdateAddonNodeVisibility();
    }

    if (TESDataHandler::singleton->IsTemporaryFormID(formID))
        SetDelete(true);
    else
        Disable();

    flags.bits.bit25 = true;
    Unk_540();
}
