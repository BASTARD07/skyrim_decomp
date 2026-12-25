// Source exposure: mixed (community declarations; CommonLibSSE-NG declarations; the pinned image listing; through bscore/BSFixedString.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the class, its member names, their order and texts come from CharmedBaryon/CommonLibSSE-NG b93280e, include/RE/F/FixedStrings.h (the spacing inside the texts is that of the pinned image); the bodies are written from the pinned image listing.
// Adapted bodies: none.
// FixedStrings, FixedStrings::npcRoot, FixedStrings::npc, FixedStrings::npcHead, FixedStrings::npcPelvis_Pelv, FixedStrings::npcSpine, FixedStrings::npcSpine1, FixedStrings::npcSpine2, FixedStrings::npcLFoot, FixedStrings::npcRFoot, FixedStrings::npcLCalf, FixedStrings::npcRCalf, FixedStrings::specialIdle_Cast, FixedStrings::specialIdle_AreaEffect, FixedStrings::attachSound,
// FixedStrings::soundMarker, FixedStrings::skinnedDecalNode, FixedStrings::decalNode, FixedStrings::modelSwapNode, FixedStrings::open, FixedStrings::close, FixedStrings::dvpg, FixedStrings::prn, FixedStrings::weapon, FixedStrings::weaponSword, FixedStrings::weaponDagger, FixedStrings::weaponAxe, FixedStrings::weaponMace, FixedStrings::shield, FixedStrings::weaponBack, FixedStrings::weaponBow,
// FixedStrings::quiver, FixedStrings::editorMarker, FixedStrings::editorMarker0, FixedStrings::editorMarker1, FixedStrings::editorMarker2, FixedStrings::arrowQuiver, FixedStrings::markerSource, FixedStrings::markerTarget, FixedStrings::attachLight, FixedStrings::skin, FixedStrings::faceGenEars, FixedStrings::unequip, FixedStrings::laserSight, FixedStrings::aimSight, FixedStrings::decal,
// FixedStrings::permanentDecal, FixedStrings::grabLeft, FixedStrings::grabRight, FixedStrings::arrow0, FixedStrings::arrowBone, FixedStrings::bsFaceGenNiNodeSkinned, FixedStrings::entryPoint, FixedStrings::npcLUpperArm, FixedStrings::npcLForearm, FixedStrings::npcRUpperArm, FixedStrings::npcLookNode, FixedStrings::npcTail1, FixedStrings::npcTailHub, FixedStrings::npcPelvis,
// FixedStrings::talking, FixedStrings::camera1st, FixedStrings::camera3rd, FixedStrings::headMeshForExport_FaceGenAndMorphs_0, FixedStrings::pinnedLimb, FixedStrings::backpack, FixedStrings::projectileNode, FixedStrings::blastRadiusNode, FixedStrings::torchFire, FixedStrings::lightOn, FixedStrings::npcCOM, FixedStrings::skinAttachment, FixedStrings::npcNeck, FixedStrings::nifRound,
// FixedStrings::scb, FixedStrings::upperBody, FixedStrings::lightOff, FixedStrings::npcHeadMagicNode, FixedStrings::npcLMagicNode, FixedStrings::npcRMagicNode, FixedStrings::magicLeft, FixedStrings::magicRight, FixedStrings::magicOther, FixedStrings::cameraControl, FixedStrings::npcRoot1, FixedStrings::saddleBone, FixedStrings::perchFireNode, FixedStrings::graphDeleting,
// FixedStrings::isBlocking, FixedStrings::isShouting, FixedStrings::isPlayer, FixedStrings::isnpc, FixedStrings::iIsPlayer, FixedStrings::fScale, FixedStrings::femaleOffset, FixedStrings::isFirstPerson, FixedStrings::i1stPerson, FixedStrings::fIsFirstPerson, FixedStrings::bHumanoidFootIKEnable, FixedStrings::iSyncIdleLocomotion, FixedStrings::iSyncTurnState, FixedStrings::isAttackReady,
// FixedStrings::bVoiceReady, FixedStrings::bMLh_Ready, FixedStrings::bMRh_Ready, FixedStrings::bEquipOK, FixedStrings::hitFrame, FixedStrings::isSprinting, FixedStrings::iSyncSprintState, FixedStrings::weapAdj, FixedStrings::weaponSpeedMult, FixedStrings::leftWeaponSpeedMult, FixedStrings::bowZoom, FixedStrings::bBowZoomed, FixedStrings::iLeftHandType, FixedStrings::iRightHandType,
// FixedStrings::iLeftHandEquipped, FixedStrings::iRightHandEquipped, FixedStrings::bLeftHand, FixedStrings::bRightHand, FixedStrings::fIdleTimer, FixedStrings::injured, FixedStrings::land, FixedStrings::bCrashLand, FixedStrings::landTypeIndex, FixedStrings::actorResponse, FixedStrings::playerCharacterResponse, FixedStrings::tailPitchCurrent, FixedStrings::tailPitchMax,
// FixedStrings::tailYawCurrent, FixedStrings::tailYawMax, FixedStrings::lookAtHeadingMaxAngle, FixedStrings::english, FixedStrings::russian, FixedStrings::polish, FixedStrings::mLh_SpellFire_Event, FixedStrings::mRh_SpellFire_Event, FixedStrings::voice_SpellFire_Event, FixedStrings::arrowRelease, FixedStrings::endAnim, FixedStrings::stopEffect, FixedStrings::tweenEntryDirection,
// FixedStrings::tweenPosition, FixedStrings::tweenRotation, FixedStrings::hasTweenSpeed, FixedStrings::tweenSpeed, FixedStrings::bTweenUpdate, FixedStrings::targetLocation, FixedStrings::movementDirection, FixedStrings::fCastStrength, FixedStrings::staggerMagnitude, FixedStrings::staggerDirection, FixedStrings::isBusy, FixedStrings::imod, FixedStrings::rimod, FixedStrings::distToGoal,
// FixedStrings::preHitFrame, FixedStrings::weaponSwing, FixedStrings::weaponLeftSwing, FixedStrings::attackWinStart, FixedStrings::attackWinEnd, FixedStrings::velocityZ, FixedStrings::speed, FixedStrings::turnDelta, FixedStrings::direction, FixedStrings::speedSampled, FixedStrings::horseSpeedSampled, FixedStrings::lookAtOutOfRange, FixedStrings::aimHeadingMax, FixedStrings::aimPitchMax,
// FixedStrings::aimHeadingCurrent, FixedStrings::aimPitchCurrent, FixedStrings::iSyncForwardState, FixedStrings::iSyncStrafeState, FixedStrings::bAnimationDriven, FixedStrings::bAllowRotation, FixedStrings::bIsSynced, FixedStrings::bSpeedSynced, FixedStrings::bDisableInterp, FixedStrings::iGetUpType, FixedStrings::objectActivated, FixedStrings::fFlameProjectileLength,
// FixedStrings::pairedKillTarget, FixedStrings::bAimActive, FixedStrings::turnDynamic, FixedStrings::bForceIdleStop, FixedStrings::constraintOffset, FixedStrings::left, FixedStrings::pickup, FixedStrings::pathTweenerStart, FixedStrings::pathTweenerEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckedFixedString, a_text, g_skinnedNodeName, g_lightOnText, g_nifRoundText, g_lightOffText: GUESS(low)
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: GUESS(low) STANDIN; named as in the merged unit bsinput/ButtonEvent_cfb060.h
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"

// The class whose type name stands in for a missing text.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();
};

// A fixed string made from a text that may be null; it then takes the class type name. The table's entries from
// 2B0 on are of this kind, the ones before it are plain fixed strings.
struct CheckedFixedString : BSFixedString
{
    CheckedFixedString(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            BSFixedString::operator=(ClassTypeLeaf17eed0::QClassType());
        }
    }
};

// The text of bsFaceGenNiNodeSkinned, kept in a variable of the game rather than written here.
extern const char* g_skinnedNodeName;

// Texts that are constants of the game, declared here and defined elsewhere.
extern const char g_lightOnText[];
extern const char g_nifRoundText[];
extern const char g_lightOffText[];

// The shared table of fixed strings.
class FixedStrings
{
public:
    FixedStrings();
    ~FixedStrings();

    BSFixedString      npcRoot;                                 // 000
    BSFixedString      npc;                                     // 008
    BSFixedString      npcHead;                                 // 010
    BSFixedString      npcPelvis_Pelv;                          // 018
    BSFixedString      npcSpine;                                // 020
    BSFixedString      npcSpine1;                               // 028
    BSFixedString      npcSpine2;                               // 030
    BSFixedString      npcLFoot;                                // 038
    BSFixedString      npcRFoot;                                // 040
    BSFixedString      npcLCalf;                                // 048
    BSFixedString      npcRCalf;                                // 050
    BSFixedString      specialIdle_Cast;                        // 058
    BSFixedString      specialIdle_AreaEffect;                  // 060
    BSFixedString      attachSound;                             // 068
    BSFixedString      soundMarker;                             // 070
    BSFixedString      skinnedDecalNode;                        // 078
    BSFixedString      decalNode;                               // 080
    BSFixedString      modelSwapNode;                           // 088
    BSFixedString      open;                                    // 090
    BSFixedString      close;                                   // 098
    BSFixedString      dvpg;                                    // 0A0
    BSFixedString      prn;                                     // 0A8
    BSFixedString      weapon;                                  // 0B0
    BSFixedString      weaponSword;                             // 0B8
    BSFixedString      weaponDagger;                            // 0C0
    BSFixedString      weaponAxe;                               // 0C8
    BSFixedString      weaponMace;                              // 0D0
    BSFixedString      shield;                                  // 0D8
    BSFixedString      weaponBack;                              // 0E0
    BSFixedString      weaponBow;                               // 0E8
    BSFixedString      quiver;                                  // 0F0
    BSFixedString      editorMarker;                            // 0F8
    BSFixedString      editorMarker0;                           // 100
    BSFixedString      editorMarker1;                           // 108
    BSFixedString      editorMarker2;                           // 110
    BSFixedString      arrowQuiver;                             // 118
    BSFixedString      markerSource;                            // 120
    BSFixedString      markerTarget;                            // 128
    BSFixedString      attachLight;                             // 130
    BSFixedString      skin;                                    // 138
    BSFixedString      faceGenEars;                             // 140
    BSFixedString      unequip;                                 // 148
    BSFixedString      laserSight;                              // 150
    BSFixedString      aimSight;                                // 158
    BSFixedString      decal;                                   // 160
    BSFixedString      permanentDecal;                          // 168
    BSFixedString      grabLeft;                                // 170
    BSFixedString      grabRight;                               // 178
    BSFixedString      arrow0;                                  // 180
    BSFixedString      arrowBone;                               // 188
    BSFixedString      bsFaceGenNiNodeSkinned;                  // 190
    BSFixedString      entryPoint;                              // 198
    BSFixedString      npcLUpperArm;                            // 1A0
    BSFixedString      npcLForearm;                             // 1A8
    BSFixedString      npcRUpperArm;                            // 1B0
    BSFixedString      npcLookNode;                             // 1B8
    BSFixedString      npcTail1;                                // 1C0
    BSFixedString      npcTailHub;                              // 1C8
    BSFixedString      npcPelvis;                               // 1D0
    BSFixedString      talking;                                 // 1D8
    BSFixedString      camera1st;                               // 1E0
    BSFixedString      camera3rd;                               // 1E8
    BSFixedString      headMeshForExport_FaceGenAndMorphs_0;    // 1F0
    BSFixedString      pinnedLimb;                              // 1F8
    BSFixedString      backpack;                                // 200
    BSFixedString      projectileNode;                          // 208
    BSFixedString      blastRadiusNode;                         // 210
    BSFixedString      torchFire;                               // 218
    BSFixedString      lightOn;                                 // 220
    BSFixedString      npcCOM;                                  // 228
    BSFixedString      skinAttachment;                          // 230
    BSFixedString      npcNeck;                                 // 238
    BSFixedString      nifRound;                                // 240
    BSFixedString      scb;                                     // 248
    BSFixedString      upperBody;                               // 250
    BSFixedString      lightOff;                                // 258
    BSFixedString      npcHeadMagicNode;                        // 260
    BSFixedString      npcLMagicNode;                           // 268
    BSFixedString      npcRMagicNode;                           // 270
    BSFixedString      magicLeft;                               // 278
    BSFixedString      magicRight;                              // 280
    BSFixedString      magicOther;                              // 288
    BSFixedString      cameraControl;                           // 290
    BSFixedString      npcRoot1;                                // 298
    BSFixedString      saddleBone;                              // 2A0
    BSFixedString      perchFireNode;                           // 2A8
    CheckedFixedString graphDeleting;                           // 2B0
    CheckedFixedString isBlocking;                              // 2B8
    CheckedFixedString isShouting;                              // 2C0
    CheckedFixedString isPlayer;                                // 2C8
    CheckedFixedString isnpc;                                   // 2D0
    CheckedFixedString iIsPlayer;                               // 2D8
    CheckedFixedString fScale;                                  // 2E0
    CheckedFixedString femaleOffset;                            // 2E8
    CheckedFixedString isFirstPerson;                           // 2F0
    CheckedFixedString i1stPerson;                              // 2F8
    CheckedFixedString fIsFirstPerson;                          // 300
    CheckedFixedString bHumanoidFootIKEnable;                   // 308
    CheckedFixedString iSyncIdleLocomotion;                     // 310
    CheckedFixedString iSyncTurnState;                          // 318
    CheckedFixedString isAttackReady;                           // 320
    CheckedFixedString bVoiceReady;                             // 328
    CheckedFixedString bMLh_Ready;                              // 330
    CheckedFixedString bMRh_Ready;                              // 338
    CheckedFixedString bEquipOK;                                // 340
    CheckedFixedString hitFrame;                                // 348
    CheckedFixedString isSprinting;                             // 350
    CheckedFixedString iSyncSprintState;                        // 358
    CheckedFixedString weapAdj;                                 // 360
    CheckedFixedString weaponSpeedMult;                         // 368
    CheckedFixedString leftWeaponSpeedMult;                     // 370
    CheckedFixedString bowZoom;                                 // 378
    CheckedFixedString bBowZoomed;                              // 380
    CheckedFixedString iLeftHandType;                           // 388
    CheckedFixedString iRightHandType;                          // 390
    CheckedFixedString iLeftHandEquipped;                       // 398
    CheckedFixedString iRightHandEquipped;                      // 3A0
    CheckedFixedString bLeftHand;                               // 3A8
    CheckedFixedString bRightHand;                              // 3B0
    CheckedFixedString fIdleTimer;                              // 3B8
    CheckedFixedString injured;                                 // 3C0
    CheckedFixedString land;                                    // 3C8
    CheckedFixedString bCrashLand;                              // 3D0
    CheckedFixedString landTypeIndex;                           // 3D8
    CheckedFixedString actorResponse;                           // 3E0
    CheckedFixedString playerCharacterResponse;                 // 3E8
    CheckedFixedString tailPitchCurrent;                        // 3F0
    CheckedFixedString tailPitchMax;                            // 3F8
    CheckedFixedString tailYawCurrent;                          // 400
    CheckedFixedString tailYawMax;                              // 408
    CheckedFixedString lookAtHeadingMaxAngle;                   // 410
    CheckedFixedString english;                                 // 418
    CheckedFixedString russian;                                 // 420
    CheckedFixedString polish;                                  // 428
    CheckedFixedString mLh_SpellFire_Event;                     // 430
    CheckedFixedString mRh_SpellFire_Event;                     // 438
    CheckedFixedString voice_SpellFire_Event;                   // 440
    CheckedFixedString arrowRelease;                            // 448
    CheckedFixedString endAnim;                                 // 450
    CheckedFixedString stopEffect;                              // 458
    CheckedFixedString tweenEntryDirection;                     // 460
    CheckedFixedString tweenPosition;                           // 468
    CheckedFixedString tweenRotation;                           // 470
    CheckedFixedString hasTweenSpeed;                           // 478
    CheckedFixedString tweenSpeed;                              // 480
    CheckedFixedString bTweenUpdate;                            // 488
    CheckedFixedString targetLocation;                          // 490
    CheckedFixedString movementDirection;                       // 498
    CheckedFixedString fCastStrength;                           // 4A0
    CheckedFixedString staggerMagnitude;                        // 4A8
    CheckedFixedString staggerDirection;                        // 4B0
    CheckedFixedString isBusy;                                  // 4B8
    CheckedFixedString imod;                                    // 4C0
    CheckedFixedString rimod;                                   // 4C8
    CheckedFixedString distToGoal;                              // 4D0
    CheckedFixedString preHitFrame;                             // 4D8
    CheckedFixedString weaponSwing;                             // 4E0
    CheckedFixedString weaponLeftSwing;                         // 4E8
    CheckedFixedString attackWinStart;                          // 4F0
    CheckedFixedString attackWinEnd;                            // 4F8
    CheckedFixedString velocityZ;                               // 500
    CheckedFixedString speed;                                   // 508
    CheckedFixedString turnDelta;                               // 510
    CheckedFixedString direction;                               // 518
    CheckedFixedString speedSampled;                            // 520
    CheckedFixedString horseSpeedSampled;                       // 528
    CheckedFixedString lookAtOutOfRange;                        // 530
    CheckedFixedString aimHeadingMax;                           // 538
    CheckedFixedString aimPitchMax;                             // 540
    CheckedFixedString aimHeadingCurrent;                       // 548
    CheckedFixedString aimPitchCurrent;                         // 550
    CheckedFixedString iSyncForwardState;                       // 558
    CheckedFixedString iSyncStrafeState;                        // 560
    CheckedFixedString bAnimationDriven;                        // 568
    CheckedFixedString bAllowRotation;                          // 570
    CheckedFixedString bIsSynced;                               // 578
    CheckedFixedString bSpeedSynced;                            // 580
    CheckedFixedString bDisableInterp;                          // 588
    CheckedFixedString iGetUpType;                              // 590
    CheckedFixedString objectActivated;                         // 598
    CheckedFixedString fFlameProjectileLength;                  // 5A0
    CheckedFixedString pairedKillTarget;                        // 5A8
    CheckedFixedString bAimActive;                              // 5B0
    CheckedFixedString turnDynamic;                             // 5B8
    CheckedFixedString bForceIdleStop;                          // 5C0
    CheckedFixedString constraintOffset;                        // 5C8
    CheckedFixedString left;                                    // 5D0
    CheckedFixedString pickup;                                  // 5D8
    CheckedFixedString pathTweenerStart;                        // 5E0
    CheckedFixedString pathTweenerEnd;                          // 5E8
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");
