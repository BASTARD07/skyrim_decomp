// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb070 hkClassClass_Members (initializer)
// CI hash: 0xcb070 ??__EhkClassClass_Members@@YAXXZ
// 0xcb080 hkClassEnumClass_Members (initializer)
// CI hash: 0xcb080 ??__EhkClassEnumClass_Members@@YAXXZ
// 0xcb250 hkArrayTypeAttributeClass_Members (initializer)
// CI hash: 0xcb250 ??__EhkArrayTypeAttributeClass_Members@@YAXXZ
// 0xcb910 hkGizmoAttributeClass_Members (initializer)
// CI hash: 0xcb910 ??__EhkGizmoAttributeClass_Members@@YAXXZ
// 0xcba00 hkLinkAttributeClass_Members (initializer)
// CI hash: 0xcba00 ??__EhkLinkAttributeClass_Members@@YAXXZ
// 0xcbc10 hkModelerNodeTypeAttributeClass_Members (initializer)
// CI hash: 0xcbc10 ??__EhkModelerNodeTypeAttributeClass_Members@@YAXXZ
// 0xcc080 hkSemanticsAttributeClass_Members (initializer)
// CI hash: 0xcc080 ??__EhkSemanticsAttributeClass_Members@@YAXXZ
// 0xcc490 hkUiAttributeClass_Members (initializer)
// CI hash: 0xcc490 ??__EhkUiAttributeClass_Members@@YAXXZ
// 0xcc880 hkbVariableBindingSetBindingClass_Members (initializer)
// CI hash: 0xcc880 ??__EhkbVariableBindingSetBindingClass_Members@@YAXXZ
// 0xcc890 hkbBehaviorGraphClass_Members (initializer)
// CI hash: 0xcc890 ??__EhkbBehaviorGraphClass_Members@@YAXXZ
// 0xcc8d0 hkbCharacterControllerModifierClass_Members (initializer)
// CI hash: 0xcc8d0 ??__EhkbCharacterControllerModifierClass_Members@@YAXXZ
// 0xcc8f0 hkbClipGeneratorClass_Members (initializer)
// CI hash: 0xcc8f0 ??__EhkbClipGeneratorClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_cb070.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkClass.
hkClassMember hkClassClass_Members[] = {
    { s_name, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_parent, &hkClassClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x08, nullptr },
    { s_objectSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_numImplementedInterfaces, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x14, nullptr },
    { s_declaredEnums, &hkClassEnumClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x18, nullptr },
    { s_declaredMembers, &hkClassMemberClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x28, nullptr },
    { s_defaults, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x38, nullptr },
    { s_attributes, &hkCustomAttributesClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x400, 0x40, nullptr },
    { s_flags, nullptr, hkClassFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0x0, 0x48, nullptr },
    { s_describedVersion, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x4C, nullptr },
};

// The members of hkClassEnum.
hkClassMember hkClassEnumClass_Members[] = {
    { s_name, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_items, &hkClassEnumItemClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x08, nullptr },
    { s_attributes, &hkCustomAttributesClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x400, 0x18, nullptr },
    { s_flags, nullptr, hkClassEnumFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0x0, 0x20, nullptr },
};

// The members of hkArrayTypeAttribute.
hkClassMember hkArrayTypeAttributeClass_Members[] = {
    { s_type, nullptr, hkArrayTypeAttributeArrayTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
};

// The members of hkGizmoAttribute.
hkClassMember hkGizmoAttributeClass_Members[] = {
    { s_visible, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_label, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_type, nullptr, hkGizmoAttributeGizmoTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x10, nullptr },
};

// The members of hkLinkAttribute.
hkClassMember hkLinkAttributeClass_Members[] = {
    { s_type, nullptr, hkLinkAttributeLinkEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
};

// The members of hkModelerNodeTypeAttribute.
hkClassMember hkModelerNodeTypeAttributeClass_Members[] = {
    { s_type, nullptr, hkModelerNodeTypeAttributeModelerTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
};

// The members of hkSemanticsAttribute.
hkClassMember hkSemanticsAttributeClass_Members[] = {
    { s_type, nullptr, hkSemanticsAttributeSemanticsEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
};

// The members of hkUiAttribute.
hkClassMember hkUiAttributeClass_Members[] = {
    { s_visible, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_hideInModeler, nullptr, hkUiAttributeHideInModelerEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x01, nullptr },
    { s_label, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_group, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_hideBaseClassMembers, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, nullptr },
    { s_endGroup, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_endGroup2, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x21, nullptr },
    { s_advanced, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x22, nullptr },
};

// The members of hkbVariableBindingSetBinding.
hkClassMember hkbVariableBindingSetBindingClass_Members[] = {
    { s_memberPath, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_memberClass, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x08, nullptr },
    { s_offsetInObjectPlusOne, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x10, nullptr },
    { s_offsetInArrayPlusOne, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x14, nullptr },
    { s_rootVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x18, nullptr },
    { s_variableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
    { s_bitIndex, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_bindingType, nullptr, hkbVariableBindingSetBindingBindingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x21, nullptr },
    { s_memberType, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x400, 0x22, nullptr },
    { s_variableType, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0x400, 0x23, nullptr },
    { s_flags, nullptr, nullptr, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT8, 0, 0x400, 0x24, nullptr },
};

// The members of hkbBehaviorGraph.
hkClassMember hkbBehaviorGraphClass_Members[] = {
    { s_variableMode, nullptr, hkbBehaviorGraphVariableModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x48, nullptr },
    { s_uniqueIdPool, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x50, nullptr },
    { s_idToStateMachineTemplateMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x60, nullptr },
    { s_mirroredExternalIdMap, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x68, nullptr },
    { s_pseudoRandomGenerator, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x78, nullptr },
    { s_rootGenerator, &hkbGeneratorClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x80, nullptr },
    { s_data, &hkbBehaviorGraphDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x88, nullptr },
    { s_rootGeneratorClone, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x90, nullptr },
    { s_activeNodes, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x98, nullptr },
    { s_activeNodeTemplateToIndexMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xA0, nullptr },
    { s_activeNodesChildrenIndices, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xA8, nullptr },
    { s_globalTransitionData, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xB0, nullptr },
    { s_eventIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xB8, nullptr },
    { s_attributeIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xC0, nullptr },
    { s_variableIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xC8, nullptr },
    { s_characterPropertyIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xD0, nullptr },
    { s_variableValueSet, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xD8, nullptr },
    { s_nodeTemplateToCloneMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xE0, nullptr },
    { s_nodeCloneToTemplateMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xE8, nullptr },
    { s_stateListenerTemplateToCloneMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
    { s_nodePartitionInfo, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF8, nullptr },
    { s_numIntermediateOutputs, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x100, nullptr },
    { s_jobs, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0x400, 0x108, nullptr },
    { s_allPartitionMemory, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0x400, 0x118, nullptr },
    { s_numStaticNodes, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x400, 0x128, nullptr },
    { s_nextUniqueId, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x400, 0x12A, nullptr },
    { s_isActive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x12C, nullptr },
    { s_isLinked, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x12D, nullptr },
    { s_updateActiveNodes, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x12E, nullptr },
    { s_stateOrTransitionChanged, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x12F, nullptr },
};

// The members of hkbCharacterControllerModifier.
hkClassMember hkbCharacterControllerModifierClass_Members[] = {
    { s_controlData, &hkbCharacterControllerControlDataClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, &g_attributes19c5548 },
    { s_initialVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, &g_attributes19c55c8 },
    { s_initialVelocityCoordinates, nullptr, hkbCharacterControllerModifierInitialVelocityCoordinatesEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x80, &g_attributes19c5858 },
    { s_motionMode, nullptr, hkbCharacterControllerModifierMotionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x81, &g_attributes19c58e8 },
    { s_forceDownwardMomentum, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x82, &g_attributes19c59e8 },
    { s_applyGravity, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x83, &g_attributes19c5be0 },
    { s_setInitialVelocity, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x84, &g_attributes19c5d98 },
    { s_isTouchingGround, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x85, &g_attributes19c61b8 },
    { s_gravity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x400, 0x90, nullptr },
    { s_timestep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xA0, nullptr },
    { s_isInitialVelocityAdded, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0xA4, nullptr },
};

// The members of hkbClipGenerator.
hkClassMember hkbClipGeneratorClass_Members[] = {
    { s_animationName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, nullptr },
    { s_triggers, &hkbClipTriggerArrayClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x50, nullptr },
    { s_cropStartAmountLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x58, nullptr },
    { s_cropEndAmountLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x5C, nullptr },
    { s_startTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, &g_attributes19ceba8 },
    { s_playbackSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x64, nullptr },
    { s_enforcedDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x68, nullptr },
    { s_userControlledTimeFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x6C, nullptr },
    { s_animationBindingIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, &g_attributes19cef60 },
    { s_mode, nullptr, hkbClipGeneratorPlaybackModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x72, nullptr },
    { s_flags, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x73, nullptr },
    { s_animDatas, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x78, nullptr },
    { s_animationControl, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x88, nullptr },
    { s_originalTriggers, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x90, nullptr },
    { s_mapperData, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x98, nullptr },
    { s_binding, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xA0, nullptr },
    { s_mirroredAnimation, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xA8, nullptr },
    { s_extractedMotion, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, 0x400, 0xB0, nullptr },
    { s_echos, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0xE0, nullptr },
    { s_localTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
    { s_time, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF4, nullptr },
    { s_previousUserControlledTimeFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0xF8, nullptr },
    { s_bufferSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0xFC, nullptr },
    { s_echoBufferSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x100, nullptr },
    { s_atEnd, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x104, nullptr },
    { s_ignoreStartTime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x105, nullptr },
    { s_pingPongBackward, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x106, nullptr },
};
