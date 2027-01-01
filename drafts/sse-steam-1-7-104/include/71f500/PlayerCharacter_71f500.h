// Source exposure: mixed (pinned image, community and project declarations).
// Code origin: original reconstruction using the project's scratch array and fixed string headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, AnimationProperty, HandNames, AnimationContext, AnimationAction: STANDIN GUESS(low)
// Function71f500, RequestAnimation7d9dc0, g_player31df300, name, value, GetSingleton, left, right, callback, Properties: GUESS(low)
#pragma once
#include "../../../../reconstruction/gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h"
#include "../../../../reconstruction/bscore/BSFixedString.h"

struct AnimationProperty
{
    // Pair the animation property name with the selected hand value.
    AnimationProperty(const BSFixedString& a_name, int a_value) : name(a_name), value(a_value) {}
    BSFixedString name;
    int value;
};
static_assert(sizeof(AnimationProperty) == 16, "property size");
using Properties = ScrapArray553620<AnimationProperty>;

struct HandNames
{
    static HandNames* GetSingleton();
    unsigned char unknown00[0x388];
    BSFixedString left;
    BSFixedString right;
};

struct AnimationContext
{
    unsigned char unknown00[0x1E8];
    unsigned char callback;
};
class Actor;
struct AnimationAction
{
    int id;
};
class PlayerCharacter
{
public:
    static void* Function71f500(Actor* a_actor, bool a_alternate, short a_left, short a_right, const unsigned& a_priority,
        void* a_context, AnimationContext& a_owner);
};

extern Actor* g_player31df300;
void* RequestAnimation7d9dc0(Actor*, const AnimationAction&, Properties*, unsigned, unsigned, void*, void*, bool);
