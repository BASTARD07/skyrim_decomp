// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf9b0 hkbEventRangeDataClass_Members (initializer)
// CI hash: 0xcf9b0 ??__EhkbEventRangeDataClass_Members@@YAXXZ
// 0xcfeb0 hkbExpressionDataClass_Members (initializer)
// CI hash: 0xcfeb0 ??__EhkbExpressionDataClass_Members@@YAXXZ
// 0xd0710 hkbGeneratorTransitionEffectInternalStateClass_Members (initializer)
// CI hash: 0xd0710 ??__EhkbGeneratorTransitionEffectInternalStateClass_Members@@YAXXZ
// 0xd0c80 hkbHandIkControlDataClass_Members (initializer)
// CI hash: 0xd0c80 ??__EhkbHandIkControlDataClass_Members@@YAXXZ
// 0xd0e40 hkbHandIkDriverInfoClass_Members (initializer)
// CI hash: 0xd0e40 ??__EhkbHandIkDriverInfoClass_Members@@YAXXZ
// 0xd26e0 hkbProjectDataClass_Members (initializer)
// CI hash: 0xd26e0 ??__EhkbProjectDataClass_Members@@YAXXZ
// 0xd2ed0 hkbRoleAttributeClass_Members (initializer)
// CI hash: 0xd2ed0 ??__EhkbRoleAttributeClass_Members@@YAXXZ
// 0xd3db0 hkbStateMachineTransitionInfoClass_Members (initializer)
// CI hash: 0xd3db0 ??__EhkbStateMachineTransitionInfoClass_Members@@YAXXZ
// 0xd45c0 hkbVariableInfoClass_Members (initializer)
// CI hash: 0xd45c0 ??__EhkbVariableInfoClass_Members@@YAXXZ
// 0xd47d0 hkbWorldFromModelModeDataClass_Members (initializer)
// CI hash: 0xd47d0 ??__EhkbWorldFromModelModeDataClass_Members@@YAXXZ
// 0xd4d30 hkpTriangleShapeClass_Members (initializer)
// CI hash: 0xd4d30 ??__EhkpTriangleShapeClass_Members@@YAXXZ
// 0xd5090 hkpBvTreeShapeClass_Members (initializer)
// CI hash: 0xd5090 ??__EhkpBvTreeShapeClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_cf9b0.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkbEventRangeData.
hkClassMember hkbEventRangeDataClass_Members[] = {
    { s_upperBound, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, &g_attributes19ce668 },
    { s_event, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, &g_attributes19ce768 },
    { s_eventMode, nullptr, hkbEventRangeDataEventRangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x18, &g_attributes19ce810 },
};

// The members of hkbExpressionData.
hkClassMember hkbExpressionDataClass_Members[] = {
    { s_expression, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, &g_attributes19c1cd8 },
    { s_assignmentVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, &g_attributes19c20b0 },
    { s_assignmentEventIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, &g_attributes19c2298 },
    { s_eventMode, nullptr, hkbExpressionDataExpressionEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x10, &g_attributes19c2508 },
    { s_raisedEvent, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x11, nullptr },
    { s_wasTrueInPreviousFrame, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x12, nullptr },
};

// The members of hkbGeneratorTransitionEffectInternalState.
hkClassMember hkbGeneratorTransitionEffectInternalStateClass_Members[] = {
    { s_timeInTransition, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_duration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x14, nullptr },
    { s_effectiveBlendInDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, nullptr },
    { s_effectiveBlendOutDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
    { s_toGeneratorState, nullptr, hkbGeneratorTransitionEffectInternalStateToGeneratorStateEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x20, nullptr },
    { s_echoTransitionGenerator, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x21, nullptr },
    { s_echoToGenerator, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x22, nullptr },
    { s_justActivated, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x23, nullptr },
    { s_updateActiveNodes, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x24, nullptr },
    { s_stage, nullptr, hkbGeneratorTransitionEffectInternalStateStageEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x25, nullptr },
};

// The members of hkbHandIkControlData.
hkClassMember hkbHandIkControlDataClass_Members[] = {
    { s_targetPosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, &g_attributes19ca500 },
    { s_targetRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, &g_attributes19ca598 },
    { s_targetNormal, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, &g_attributes19ca778 },
    { s_targetHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x30, &g_attributes19ca8e8 },
    { s_transformOnFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, &g_attributes19cab80 },
    { s_normalOnFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x3C, &g_attributes19cac98 },
    { s_fadeInDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, &g_attributes19caf00 },
    { s_fadeOutDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x44, &g_attributes19cb018 },
    { s_extrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, &g_attributes19cb0f8 },
    { s_handleChangeSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x4C, &g_attributes19cb1b0 },
    { s_handleChangeMode, nullptr, hkbHandIkControlDataHandleChangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x50, &g_attributes19cb358 },
    { s_fixUp, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x51, &g_attributes19cb410 },
};

// The members of hkbHandIkDriverInfo.
hkClassMember hkbHandIkDriverInfoClass_Members[] = {
    { s_hands, &hkbHandIkDriverInfoHandClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x10, nullptr },
    { s_fadeInOutCurve, nullptr, hkbHandIkDriverInfoBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x20, &g_attributes19ce6d0 },
};

// The members of hkbProjectData.
hkClassMember hkbProjectDataClass_Members[] = {
    { s_worldUpWS, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_stringData, &hkbProjectStringDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x20, nullptr },
    { s_defaultEventMode, nullptr, hkbProjectDataEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x28, nullptr },
};

// The members of hkbRoleAttribute.
hkClassMember hkbRoleAttributeClass_Members[] = {
    { s_role, nullptr, hkbRoleAttributeRoleEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT16, 0, 0x0, 0x00, nullptr },
    { s_flags, nullptr, hkbRoleAttributeRoleFlagsEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT16, 0, 0x0, 0x02, nullptr },
};

// The members of hkbStateMachineTransitionInfo.
hkClassMember hkbStateMachineTransitionInfoClass_Members[] = {
    { s_triggerInterval, &hkbStateMachineTimeIntervalClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_initiateInterval, &hkbStateMachineTimeIntervalClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_transition, &hkbTransitionEffectClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x20, nullptr },
    { s_condition, &hkbConditionClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x28, nullptr },
    { s_eventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, &g_attributes19c2e78 },
    { s_toStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x34, nullptr },
    { s_fromNestedStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_toNestedStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x3C, nullptr },
    { s_priority, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_flags, nullptr, hkbStateMachineTransitionInfoTransitionFlagsEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT16, 0, 0x0, 0x42, nullptr },
};

// The members of hkbVariableInfo.
hkClassMember hkbVariableInfoClass_Members[] = {
    { s_role, &hkbRoleAttributeClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_type, nullptr, hkbVariableInfoVariableTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x04, nullptr },
};

// The members of hkbWorldFromModelModeData.
hkClassMember hkbWorldFromModelModeDataClass_Members[] = {
    { s_poseMatchingBone0, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, &g_attributes19c5758 },
    { s_poseMatchingBone1, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x02, &g_attributes19c5950 },
    { s_poseMatchingBone2, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x04, &g_attributes19c5c28 },
    { s_mode, nullptr, hkbWorldFromModelModeDataWorldFromModelModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x06, &g_attributes19c5db8 },
};

// The members of hkpTriangleShape.
hkClassMember hkpTriangleShapeClass_Members[] = {
    { s_weldingInfo, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_weldingType, nullptr, hkpTriangleShapeWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x2A, nullptr },
    { s_isExtruded, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x2B, nullptr },
    { s_vertexA, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_vertexB, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_vertexC, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, nullptr },
    { s_extrusion, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, nullptr },
};

// The members of hkpBvTreeShape.
hkClassMember hkpBvTreeShapeClass_Members[] = {
    { s_bvTreeType, nullptr, hkpBvTreeShapeBvTreeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};
