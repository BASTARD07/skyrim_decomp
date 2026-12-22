// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcc900 hkbEvaluateHandleModifierClass_Members (initializer)
// CI hash: 0xcc900 ??__EhkbEvaluateHandleModifierClass_Members@@YAXXZ
// 0xcc910 hkbFootIkModifierClass_Members (initializer)
// CI hash: 0xcc910 ??__EhkbFootIkModifierClass_Members@@YAXXZ
// 0xcc920 hkbHandIkModifierClass_Members (initializer)
// CI hash: 0xcc920 ??__EhkbHandIkModifierClass_Members@@YAXXZ
// 0xcc930 hkbPoseMatchingGeneratorClass_Members (initializer)
// CI hash: 0xcc930 ??__EhkbPoseMatchingGeneratorClass_Members@@YAXXZ
// 0xcc940 hkbProxyModifierClass_Members (initializer)
// CI hash: 0xcc940 ??__EhkbProxyModifierClass_Members@@YAXXZ
// 0xcc960 hkbSenseHandleModifierClass_Members (initializer)
// CI hash: 0xcc960 ??__EhkbSenseHandleModifierClass_Members@@YAXXZ
// 0xcc970 hkbStateMachineClass_Members (initializer)
// CI hash: 0xcc970 ??__EhkbStateMachineClass_Members@@YAXXZ
// 0xcc990 hkbTransitionEffectClass_Members (initializer)
// CI hash: 0xcc990 ??__EhkbTransitionEffectClass_Members@@YAXXZ
// 0xcc9b0 hkbTwistModifierClass_Members (initializer)
// CI hash: 0xcc9b0 ??__EhkbTwistModifierClass_Members@@YAXXZ
// 0xccb20 hkbAttachmentSetupClass_Members (initializer)
// CI hash: 0xccb20 ??__EhkbAttachmentSetupClass_Members@@YAXXZ
// 0xce590 hkbCompiledExpressionSetTokenClass_Members (initializer)
// CI hash: 0xce590 ??__EhkbCompiledExpressionSetTokenClass_Members@@YAXXZ
// 0xcf670 hkbEventInfoClass_Members (initializer)
// CI hash: 0xcf670 ??__EhkbEventInfoClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_cc900.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkbEvaluateHandleModifier.
hkClassMember hkbEvaluateHandleModifierClass_Members[] = {
    { s_handle, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x50, &g_attributes19ca898 },
    { s_handlePositionOut, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, &g_attributes19cab38 },
    { s_handleRotationOut, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, &g_attributes19cac20 },
    { s_isValidOut, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x80, &g_attributes19cae70 },
    { s_extrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x84, &g_attributes19caf70 },
    { s_handleChangeSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x88, &g_attributes19cb008 },
    { s_handleChangeMode, nullptr, hkbEvaluateHandleModifierHandleChangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x8C, &g_attributes19cb150 },
    { s_oldHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x400, 0x90, nullptr },
    { s_oldHandlePosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x400, 0xC0, nullptr },
    { s_oldHandleRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0x400, 0xD0, nullptr },
    { s_timeSinceLastModify, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xE0, nullptr },
    { s_smoothlyChangingHandles, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0xE4, nullptr },
};

// The members of hkbFootIkModifier.
hkClassMember hkbFootIkModifierClass_Members[] = {
    { s_gains, &hkbFootIkGainsClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, &g_attributes19c6da8 },
    { s_legs, &hkbFootIkModifierLegClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x80, &g_attributes19c6e90 },
    { s_raycastDistanceUp, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x90, &g_attributes19c7118 },
    { s_raycastDistanceDown, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x94, &g_attributes19c7278 },
    { s_originalGroundHeightMS, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x98, &g_attributes19c7460 },
    { s_errorOut, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x9C, &g_attributes19c77a0 },
    { s_errorOutTranslation, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xA0, &g_attributes19c7910 },
    { s_alignWithGroundRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0x0, 0xB0, &g_attributes19c7a40 },
    { s_verticalOffset, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC0, &g_attributes19c7b68 },
    { s_collisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xC4, &g_attributes19c7c50 },
    { s_forwardAlignFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC8, &g_attributes19c7cc8 },
    { s_sidewaysAlignFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xCC, &g_attributes19c7df8 },
    { s_sidewaysSampleWidth, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, &g_attributes19c7ff8 },
    { s_useTrackData, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD4, &g_attributes19c8070 },
    { s_lockFeetWhenPlanted, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD5, &g_attributes19c80a8 },
    { s_useCharacterUpVector, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD6, &g_attributes19c8198 },
    { s_alignMode, nullptr, hkbFootIkModifierAlignModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0xD7, &g_attributes19c82d8 },
    { s_internalLegData, &hkbFootIkModifierInternalLegDataClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x400, 0xD8, nullptr },
    { s_prevIsFootIkEnabled, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xE8, nullptr },
    { s_isSetUp, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0xEC, nullptr },
    { s_isGroundPositionValid, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0xED, nullptr },
    { s_timeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
};

// The members of hkbHandIkModifier.
hkClassMember hkbHandIkModifierClass_Members[] = {
    { s_hands, &hkbHandIkModifierHandClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x50, nullptr },
    { s_fadeInOutCurve, nullptr, hkbHandIkModifierBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x60, &g_attributes19c5590 },
    { s_internalHandData, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x68, nullptr },
};

// The members of hkbPoseMatchingGenerator.
hkClassMember hkbPoseMatchingGeneratorClass_Members[] = {
    { s_worldFromModelRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0x0, 0xA0, &g_attributes19ce210 },
    { s_blendSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB0, &g_attributes19ce4e8 },
    { s_minSpeedToSwitch, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB4, &g_attributes19ce608 },
    { s_minSwitchTimeNoError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB8, &g_attributes19ce7b0 },
    { s_minSwitchTimeFullError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xBC, &g_attributes19ce978 },
    { s_startPlayingEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xC0, &g_attributes19ceca0 },
    { s_startMatchingEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xC4, &g_attributes19cf058 },
    { s_rootBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xC8, &g_attributes19cf258 },
    { s_otherBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xCA, &g_attributes19cf418 },
    { s_anotherBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xCC, &g_attributes19cf618 },
    { s_pelvisIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xCE, &g_attributes19cf910 },
    { s_mode, nullptr, hkbPoseMatchingGeneratorModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0xD0, &g_attributes19cf988 },
    { s_currentMatch, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xD4, nullptr },
    { s_bestMatch, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xD8, nullptr },
    { s_timeSinceBetterMatch, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xDC, nullptr },
    { s_error, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xE0, nullptr },
    { s_resetCurrentMatchLocalTime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0xE4, nullptr },
    { s_poseMatchingUtility, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xE8, nullptr },
};

// The members of hkbProxyModifier.
hkClassMember hkbProxyModifierClass_Members[] = {
    { s_proxyInfo, &hkbProxyModifierProxyInfoClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, &g_attributes19c56f8 },
    { s_linearVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xA0, &g_attributes19c5888 },
    { s_horizontalGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB0, &g_attributes19c5a40 },
    { s_verticalGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB4, &g_attributes19c5da8 },
    { s_maxHorizontalSeparation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xB8, &g_attributes19c61c8 },
    { s_maxVerticalSeparation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xBC, &g_attributes19c6428 },
    { s_verticalDisplacementError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC0, &g_attributes19c64c0 },
    { s_verticalDisplacementErrorGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC4, &g_attributes19c6650 },
    { s_maxVerticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC8, &g_attributes19c6870 },
    { s_minVerticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xCC, &g_attributes19c6a18 },
    { s_capsuleHeight, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, &g_attributes19c6b60 },
    { s_capsuleRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD4, &g_attributes19c6d80 },
    { s_maxSlopeForRotation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD8, &g_attributes19c6ff8 },
    { s_collisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xDC, &g_attributes19c7150 },
    { s_phantomType, nullptr, hkbProxyModifierPhantomTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0xE0, &g_attributes19c7208 },
    { s_linearVelocityMode, nullptr, hkbProxyModifierLinearVelocityModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0xE1, &g_attributes19c72b8 },
    { s_ignoreIncomingRotation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE2, &g_attributes19c7470 },
    { s_ignoreCollisionDuringRotation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE3, &g_attributes19c7708 },
    { s_ignoreIncomingTranslation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE4, &g_attributes19c77f8 },
    { s_includeDownwardMomentum, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE5, &g_attributes19c78a0 },
    { s_followWorldFromModel, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE6, &g_attributes19c79d0 },
    { s_isTouchingGround, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xE7, &g_attributes19c7b18 },
    { s_characterProxy, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xE8, nullptr },
    { s_phantom, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
    { s_phantomShape, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF8, nullptr },
    { s_horizontalDisplacement, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x400, 0x100, nullptr },
    { s_verticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0x110, nullptr },
    { s_timestep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0x114, nullptr },
    { s_previousFrameFollowWorldFromModel, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x118, nullptr },
};

// The members of hkbSenseHandleModifier.
hkClassMember hkbSenseHandleModifierClass_Members[] = {
    { s_handle, &hkbHandleClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x400, 0x50, nullptr },
    { s_sensorLocalOffset, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x80, &g_attributes19c59a0 },
    { s_ranges, &hkbSenseHandleModifierRangeClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x90, &g_attributes19c5ab8 },
    { s_handleOut, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0xA0, &g_attributes19c5e38 },
    { s_handleIn, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0xA8, &g_attributes19c6288 },
    { s_localFrameName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0xB0, &g_attributes19c63c8 },
    { s_sensorLocalFrameName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0xB8, &g_attributes19c6480 },
    { s_minDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC0, &g_attributes19c6590 },
    { s_maxDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC4, &g_attributes19c67c0 },
    { s_distanceOut, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC8, &g_attributes19c6978 },
    { s_collisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xCC, &g_attributes19c6ab8 },
    { s_sensorRagdollBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, &g_attributes19c6bc8 },
    { s_sensorAnimationBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0xD2, &g_attributes19c6df8 },
    { s_sensingMode, nullptr, hkbSenseHandleModifierSensingModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0xD4, &g_attributes19c6fa8 },
    { s_extrapolateSensorPosition, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD5, &g_attributes19c7140 },
    { s_keepFirstSensedHandle, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD6, &g_attributes19c71d8 },
    { s_foundHandleOut, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0xD7, &g_attributes19c7348 },
    { s_timeSinceLastModify, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xD8, nullptr },
    { s_rangeIndexForEventToSendNextUpdate, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xDC, nullptr },
};

// The members of hkbStateMachine.
hkClassMember hkbStateMachineClass_Members[] = {
    { s_eventToSendWhenStateOrTransitionChanges, &hkbEventClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, &g_attributes19ca068 },
    { s_startStateChooser, &hkbStateChooserClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x60, nullptr },
    { s_startStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x68, nullptr },
    { s_returnToPreviousStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x6C, nullptr },
    { s_randomTransitionEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, nullptr },
    { s_transitionToNextHigherStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x74, nullptr },
    { s_transitionToNextLowerStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x78, nullptr },
    { s_syncVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x7C, nullptr },
    { s_currentStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x80, &g_attributes19ca2c0 },
    { s_wrapAroundStateId, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x84, nullptr },
    { s_maxSimultaneousTransitions, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x85, nullptr },
    { s_startStateMode, nullptr, hkbStateMachineStartStateModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x86, nullptr },
    { s_selfTransitionMode, nullptr, hkbStateMachineStateMachineSelfTransitionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x87, &g_attributes19ca348 },
    { s_isActive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x88, &g_attributes19ca538 },
    { s_states, &hkbStateMachineStateInfoClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0x0, 0x90, nullptr },
    { s_wildcardTransitions, &hkbStateMachineTransitionInfoArrayClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0xA0, nullptr },
    { s_stateIdToIndexMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xA8, nullptr },
    { s_activeTransitions, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0xB0, nullptr },
    { s_transitionFlags, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0xC0, nullptr },
    { s_wildcardTransitionFlags, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0xD0, nullptr },
    { s_delayedTransitions, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0xE0, nullptr },
    { s_timeInState, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
    { s_lastLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF4, nullptr },
    { s_previousStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xF8, nullptr },
    { s_nextStartStateIndexOverride, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xFC, nullptr },
    { s_stateOrTransitionChanged, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x100, nullptr },
    { s_echoNextUpdate, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x101, nullptr },
    { s_sCurrentStateIndexAndEntered, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x400, 0x102, nullptr },
};

// The members of hkbTransitionEffect.
hkClassMember hkbTransitionEffectClass_Members[] = {
    { s_selfTransitionMode, nullptr, hkbTransitionEffectSelfTransitionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x48, &g_attributes19c14d0 },
    { s_eventMode, nullptr, hkbTransitionEffectEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x49, &g_attributes19c1620 },
    { s_defaultEventMode, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x400, 0x4A, nullptr },
};

// The members of hkbTwistModifier.
hkClassMember hkbTwistModifierClass_Members[] = {
    { s_axisOfRotation, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, &g_attributes19c8e30 },
    { s_twistAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, &g_attributes19c8f30 },
    { s_startBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x64, &g_attributes19c9010 },
    { s_endBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x66, &g_attributes19c9168 },
    { s_setAngleMethod, nullptr, hkbTwistModifierSetAngleMethodEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x68, &g_attributes19c94c0 },
    { s_rotationAxisCoordinates, nullptr, hkbTwistModifierRotationAxisCoordinatesEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x69, &g_attributes19c96d0 },
    { s_isAdditive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x6A, &g_attributes19c9700 },
    { s_boneChainIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x70, nullptr },
    { s_parentBoneIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x80, nullptr },
};

// The members of hkbAttachmentSetup.
hkClassMember hkbAttachmentSetupClass_Members[] = {
    { s_blendInTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, &g_attributes19ce850 },
    { s_moveAttacherFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x14, &g_attributes19ce998 },
    { s_gain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, &g_attributes19ceb88 },
    { s_extrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, &g_attributes19ceee8 },
    { s_fixUpGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, &g_attributes19cf160 },
    { s_maxLinearDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x24, &g_attributes19cf310 },
    { s_maxAngularDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, &g_attributes19cf4f0 },
    { s_attachmentType, nullptr, hkbAttachmentSetupAttachmentTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x2C, &g_attributes19cf5b0 },
};

// The members of hkbCompiledExpressionSetToken.
hkClassMember hkbCompiledExpressionSetTokenClass_Members[] = {
    { s_data, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_type, nullptr, hkbCompiledExpressionSetTokenTokenTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x04, nullptr },
    { s_operator, nullptr, hkbCompiledExpressionSetTokenOperatorEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x05, nullptr },
};

// The members of hkbEventInfo.
hkClassMember hkbEventInfoClass_Members[] = {
    { s_flags, nullptr, hkbEventInfoFlagsEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0x0, 0x00, nullptr },
};
