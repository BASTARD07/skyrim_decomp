// Source exposure: mixed (pinned image and community declarations via the project headers).
// Code origin: original reconstruction using the existing Character and scratch array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, MotionClip, AnimationMotion, MoveRequest, MovementReceiver, MotionController, MotionPosition: STANDIN GUESS(low)
// Function6af270, ReadAnimationMotion799110, SetMotion, Send, Lookup, QClassType, controller, name, duration, start, end, FindReceiver, g_player31df300, g_motionType: GUESS(low)
// from, to, startRotation, endRotation, translation, rotation, unknown60: GUESS(low); the roles of the six triples and the trailing gap are uncertain.
#pragma once
#include "../../../../reconstruction/skyrim_shared/actors/Character_3b98d0.h"

struct MotionClip
{
    ~MotionClip();
    unsigned char unknown00[0x20];
};
struct MotionPosition
{
    MotionPosition() : x(0.0f), y(0.0f), z(0.0f) {}
    float x, y, z;
};
const BSFixedString& QClassType();
struct alignas(16) AnimationMotion
{
    MotionPosition from, to, startRotation, endRotation, translation, rotation;
    float duration;
    float start;
    float end;
    BSFixedString name{ QClassType() };
    unsigned char unknown60[8];
};
static_assert(sizeof(AnimationMotion) == 0x70, "animation motion");

struct alignas(16) MoveRequest
{
    MoveRequest();
    ~MoveRequest();
    void SetMotion(const MotionPosition&, const MotionPosition&, float, float, float);
    unsigned char unknown00[0x90];
};
class MovementReceiver
{
public:
    virtual ~MovementReceiver();
    virtual bool Send(const MoveRequest&);
};
class MotionController
{
public:
    virtual ~MotionController();
    virtual void Slot1();
    virtual void Slot2();
    virtual MovementReceiver* Lookup(const BSFixedString&);
};
extern BSFixedString g_motionType;
class PlayerCharacter : public Character
{
public:
    MovementReceiver* FindReceiver() const { return controller ? controller->Lookup(g_motionType) : nullptr; }
    bool Function6af270(const NameHolder3b98d0* a_action, bool a_player, const MotionPosition& a_start, const MotionPosition& a_end);
    unsigned char unknown00[0x150];
    MotionController* controller;
};
static_assert(offsetof(PlayerCharacter, controller) == 0x150, "motion controller");
extern PlayerCharacter* g_player31df300;
bool ReadAnimationMotion799110(Character*, const BSFixedString&, BSScrapArray<MotionClip>*, AnimationMotion*);
