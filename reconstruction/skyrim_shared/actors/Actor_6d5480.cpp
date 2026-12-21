// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// 0x6d5480 Actor::Function6d5480
#include "Actor_6d5480.h"

// Reads a run of (power, cooldown) pairs and applies each to this actor.
void Actor::Function6d5480(BGSLoadGameBuffer* a_buf)
{
    std::uint32_t count;
    a_buf->LoadDataEndian(&count, 4, 4);
    while (count) {
        --count;
        std::uint32_t formID = 0;
        a_buf->ReadFormID(formID);
        SpellItem* power = dynamic_cast<SpellItem*>(TESForm::LookupByID(formID));
        float cooldown;
        a_buf->LoadDataEndian(&cooldown, 4, 4);
        SetPowerCooldown(power, cooldown);
    }
}
