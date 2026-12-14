// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0xa02130 Actor::Functiona02130
// Adapted bodies: none
#include "Actor_a02130.h"

void Actor::Functiona02130(Actor* a_arg1, Actor* a_target, bool a_flag, bool a_arg4, bool a_arg5)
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
            void* result = a_target->unk67ef20(&PlayerCharacter::singleton->unk54, true, a_arg4);
            if (result) {
                a_target->unk680f20(result, a_arg5, 0);
            }
        }
    }
    a_target->unkCC &= ~0x1000;
}
