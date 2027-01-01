// Near miss: 97.03% | eh-frame
// Source exposure: mixed (pinned image, community and project declarations).
// Code origin: original reconstruction using the project's scratch array and fixed string headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71f500 PlayerCharacter::Function71f500
// Adapted bodies: none
#include "include/71f500/PlayerCharacter_71f500.h"

// Requests an animation with separate property values for each hand.
void* PlayerCharacter::Function71f500(Actor* a_actor, bool a_alternate, short a_left, short a_right, const unsigned& a_priority,
    void* a_context, AnimationContext& a_owner)
{
    Properties properties(2);
    const int leftType = a_left;
    AnimationProperty left(HandNames::GetSingleton()->left, leftType);
    properties.Add(left);
    const int rightType = a_right;
    AnimationProperty right(HandNames::GetSingleton()->right, rightType);
    properties.Add(right);
    const AnimationAction action{ a_alternate ? 81 : 67 };
    auto* result = RequestAnimation7d9dc0(a_actor, action, &properties, a_priority,
        a_actor == g_player31df300 ? 4 : 3, a_context, &a_owner.callback, false);
    return result;
}
