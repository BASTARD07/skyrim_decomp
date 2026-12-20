// Source exposure: mixed (the pinned image listing; through Actor_a02070.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing
// 0xa02070 Actor::Functiona02070
// Adapted bodies: none
#include "Actor_a02070.h"

void Actor::Functiona02070(Actor* a_arg1, Actor* a_target, bool a_flag)
{
    if (a_flag) {
        a_target->unkCC |= 0x1000;
        return;
    }
    const std::uint32_t masked = a_target->unkC8 & 0x1C0000;
    const std::uint8_t bit = static_cast<std::uint8_t>((a_target->unk10 >> 0xB) & 1);
    if (masked && masked != 0x140000 && !bit && !a_target->EngagingInCombat()) {
        TESWorldSpace* worldSpace = a_target->GetWorldSpace();
        if (worldSpace && worldSpace == PlayerCharacter::singleton->GetWorldSpace()) {
            const bool enabled = true;
            void* result = a_target->unk67ef20(&PlayerCharacter::singleton->unk54, enabled, enabled);
            if (result) {
                a_target->unk680f20(result, 0, 0);
            }
        }
    }
    a_target->unkCC &= ~0x1000;
}
