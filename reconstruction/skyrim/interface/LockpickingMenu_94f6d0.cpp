// Source exposure: mixed (the Fallout 4 sibling, a public decompilation; community declarations; run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the Fallout 4 decompilation cited in the header and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x94f6d0 LockpickingMenu::DamageLockpick
// Adapted bodies: LockpickingMenu::DamageLockpick (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f2.cpp:554, CC0-1.0)
#include "LockpickingMenu_94f6d0.h"

// Wears the pick down while it is under strain; breaks it when nothing is left, else shakes the pick and the lock.
void LockpickingMenu::DamageLockpick()
{
    float unbreakable = 0.0f;
    HandleEntryPoint(ENTRY_POINT::kMakeLockpicksUnbreakable, PlayerCharacter::GetSingleton(), &unbreakable);

    if (unbreakable == 0.0f && pickBreakSeconds == 0.0f) {
        g_pickHealth20baf54 = 0.0f;
    } else {
        if (unbreakable == 0.0f) {
            g_pickHealth20baf54 -= (kFullPickHealth / pickBreakSeconds) * g_frameTime327560c;
        }
        if (g_pickHealth20baf54 > kFullPickHealth) {
            g_pickHealth20baf54 = kFullPickHealth;
        } else if (g_pickHealth20baf54 < 0.0f) {
            g_pickHealth20baf54 = 0.0f;
        }
    }

    FxResponseArgs<1> args;
    args.Add(GFxValue(static_cast<double>(g_pickHealth20baf54)));
    Function117a9d0(uiMovie._ptr, g_updatePickHealth1979bd8, args);

    if (g_pickHealth20baf54 == 0.0f) {
        pickTensionSound.Stop();
        PlayMenuSound(g_pickBreakSound1979bf0);
        pickDamage->Deactivate(0.0f, false);
        PlayAnimation(pickController, pickBreak);
        ModifyContinuousRumble(g_rumbleId20baf5c, 0.0f);
        ModifyContinuousRumble(g_rumbleId20baf58, 0.0f);
        pickAngle = 0.0f;
        unkE8 = 0.0f;
        unkEC = 0.0f;
        unkF4 = false;
        unkF5 = false;
        unk0F8 = 0.0f;

        if (g_lockedRef3257ff0) {
            PlayerCharacter::GetSingleton()->UseSkill(ActorValue::kLockpicking, GetLockPickBrokenSkillUsage(), g_lockedRef3257ff0, 4);
            PlayerCharacter::GetSingleton()->RemoveItem(g_lockpick31df2b0, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr, nullptr, nullptr);
            ++numBrokenPicks;
            g_pickHealth20baf54 = kFullPickHealth;
            if (CheckForLockpickingCrime()) {
                g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->lockpickingMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        }
    } else {
        RotateLockpickModel(BSRandom::GetSingleton()->Float0To1() * 4.0f - 2.0f + pickAngle);
        float angle;
        if (lockAngle == 0.0f) {  // the lock is at rest: it is shaken further, and to one side only
            angle = BSRandom::GetSingleton()->Float0To1() * 8.0f + lockAngle;
        } else {
            angle = BSRandom::GetSingleton()->Float0To1();
            angle += lockAngle - 0.5f;
        }
        RotateLockModel(angle);
        ModifyContinuousRumble(g_rumbleId20baf5c, 0.8f - g_pickHealth20baf54 * 0.01f * 0.7f);
    }
}
