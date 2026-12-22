// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkCustomAttributes, hkClassMember, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes, Type: CRASHLOGGER_PDB(59818@2026.10.24)
// TYPE_VOID, TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32, TYPE_UINT32, TYPE_INT64, TYPE_UINT64, TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3, TYPE_ROTATION, TYPE_QSTRANSFORM, TYPE_MATRIX4, TYPE_TRANSFORM, TYPE_ZERO, TYPE_POINTER, TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM, TYPE_STRUCT, TYPE_SIMPLEARRAY, TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT, TYPE_CSTRING, TYPE_ULONG, TYPE_FLAGS, TYPE_HALF, TYPE_STRINGPTR: GUESS(medium); the names of the values of Type
// hkClass, hkClassEnum, hkArrayTypeAttribute, hkGizmoAttribute, hkLinkAttribute, hkModelerNodeTypeAttribute, hkSemanticsAttribute, hkUiAttribute, hkbVariableBindingSetBinding, hkbBehaviorGraph, hkbCharacterControllerModifier, hkbClipGenerator: GUESS(high); the classes described, named in the reflection data
// hkClassClass_Members, hkClassEnumClass_Members, hkArrayTypeAttributeClass_Members, hkGizmoAttributeClass_Members, hkLinkAttributeClass_Members, hkModelerNodeTypeAttributeClass_Members, hkSemanticsAttributeClass_Members, hkUiAttributeClass_Members, hkbVariableBindingSetBindingClass_Members, hkbBehaviorGraphClass_Members, hkbCharacterControllerModifierClass_Members, hkbClipGeneratorClass_Members: GUESS(medium); the tables, named after the classes
// hkArrayTypeAttributeArrayTypeEnum, hkClassEnumFlagValuesEnum, hkClassFlagValuesEnum, hkGizmoAttributeGizmoTypeEnum, hkLinkAttributeLinkEnum, hkModelerNodeTypeAttributeModelerTypeEnum, hkSemanticsAttributeSemanticsEnum, hkUiAttributeHideInModelerEnum, hkbBehaviorGraphVariableModeEnum, hkbCharacterControllerModifierInitialVelocityCoordinatesEnum, hkbCharacterControllerModifierMotionModeEnum, hkbClipGeneratorPlaybackModeEnum, hkbVariableBindingSetBindingBindingTypeEnum, hkClassClass, hkClassEnumClass, hkClassEnumItemClass, hkClassMemberClass, hkCustomAttributesClass, hkbBehaviorGraphDataClass, hkbCharacterControllerControlDataClass, hkbClipTriggerArrayClass, hkbEventPropertyClass, hkbGeneratorClass, hkbHandleClass, hkpEntityClass, g_attributes19c5548, g_attributes19c55c8, g_attributes19c5858, g_attributes19c58e8, g_attributes19c59e8, g_attributes19c5be0, g_attributes19c5d98, g_attributes19c61b8, g_attributes19ceba8, g_attributes19cef60: GUESS(medium); the class and enum names are in the reflection data, the variable names follow them
// s_activeNodeTemplateToIndexMap, s_activeNodes, s_activeNodesChildrenIndices, s_advanced, s_allPartitionMemory, s_animDatas, s_animationBindingIndex, s_animationControl, s_animationName, s_applyGravity, s_atEnd, s_attributeIdMap, s_attributes, s_binding, s_bindingType, s_bitIndex, s_bufferSize, s_characterPropertyIdMap, s_controlData, s_cropEndAmountLocalTime, s_cropStartAmountLocalTime, s_data, s_declaredEnums, s_declaredMembers, s_defaultCollisionFilterInfo, s_defaultEventMode, s_defaults, s_describedVersion, s_direction, s_duration, s_echoBufferSize, s_echos, s_endGroup, s_endGroup2, s_enforcedDuration, s_error, s_event, s_eventIdMap, s_eventMode, s_extractedMotion, s_extrapolationTimeStep, s_extrusion, s_fadeInOutCurve, s_flags, s_flipAlternateTriangles, s_forceDownwardMomentum, s_globalTransitionData, s_gravity, s_group, s_handleChangeMode, s_handleChangeSpeed, s_hands, s_hideBaseClassMembers, s_hideInModeler, s_idToStateMachineTemplateMap, s_ignoreStartTime, s_indexBase, s_indexStriding, s_initialVelocity, s_initialVelocityCoordinates, s_isActive, s_isInitialVelocityAdded, s_isLinked, s_isTouchingGround, s_items, s_jobs, s_label, s_linearVelocity, s_localTime, s_mapperData, s_materialBase, s_materialIndexBase, s_materialIndexStriding, s_materialIndexStridingType, s_materialStriding, s_memberClass, s_memberPath, s_memberType, s_mirroredAnimation, s_mirroredExternalIdMap, s_mode, s_motionMode, s_name, s_nextUniqueId, s_nodeCloneToTemplateMap, s_nodePartitionInfo, s_nodeTemplateToCloneMap, s_numImplementedInterfaces, s_numIntermediateOutputs, s_numMaterials, s_numStaticNodes, s_numVertices, s_objectSize, s_offsetInArrayPlusOne, s_offsetInObjectPlusOne, s_originalTriggers, s_padding, s_parent, s_pingPongBackward, s_playbackSpeed, s_previousUserControlledTimeFraction, s_priority, s_pseudoRandomGenerator, s_radius, s_rootGenerator, s_rootGeneratorClone, s_rootVariableIndex, s_scaling, s_setInitialVelocity, s_startTime, s_stateListenerTemplateToCloneMap, s_stateOrTransitionChanged, s_stridingType, s_time, s_timestep, s_triangleOffset, s_triggers, s_type, s_uniqueIdPool, s_updateActiveNodes, s_userControlledTimeFraction, s_userData, s_variableIdMap, s_variableIndex, s_variableMode, s_variableType, s_variableValueSet, s_vertexBase, s_vertexStriding, s_visible, s_weldingInfo, s_weldingType: GUESS(medium) STANDIN; the names of the members, each variable named after its text
#pragma once

#include <cstdint>

class hkClass;
struct hkClassEnum;
struct hkCustomAttributes;

// The description of one member of a class.
struct hkClassMember
{
    enum Type
    {
        TYPE_VOID = 0,
        TYPE_BOOL = 1,
        TYPE_CHAR = 2,
        TYPE_INT8 = 3,
        TYPE_UINT8 = 4,
        TYPE_INT16 = 5,
        TYPE_UINT16 = 6,
        TYPE_INT32 = 7,
        TYPE_UINT32 = 8,
        TYPE_INT64 = 9,
        TYPE_UINT64 = 10,
        TYPE_REAL = 11,
        TYPE_VECTOR4 = 12,
        TYPE_QUATERNION = 13,
        TYPE_MATRIX3 = 14,
        TYPE_ROTATION = 15,
        TYPE_QSTRANSFORM = 16,
        TYPE_MATRIX4 = 17,
        TYPE_TRANSFORM = 18,
        TYPE_ZERO = 19,
        TYPE_POINTER = 20,
        TYPE_FUNCTIONPOINTER = 21,
        TYPE_ARRAY = 22,
        TYPE_INPLACEARRAY = 23,
        TYPE_ENUM = 24,
        TYPE_STRUCT = 25,
        TYPE_SIMPLEARRAY = 26,
        TYPE_HOMOGENEOUSARRAY = 27,
        TYPE_VARIANT = 28,
        TYPE_CSTRING = 29,
        TYPE_ULONG = 30,
        TYPE_FLAGS = 31,
        TYPE_HALF = 32,
        TYPE_STRINGPTR = 33,
    };

    const char*               m_name;        // 00
    const hkClass*            m_class;       // 08
    const hkClassEnum*        m_enum;        // 10
    std::uint8_t              m_type;        // 18
    std::uint8_t              m_subtype;     // 19
    std::int16_t              m_cArraySize;  // 1A
    std::uint16_t             m_flags;       // 1C
    std::uint16_t             m_offset;      // 1E
    const hkCustomAttributes* m_attributes;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

extern const char s_activeNodeTemplateToIndexMap[];
extern const char s_activeNodes[];
extern const char s_activeNodesChildrenIndices[];
extern const char s_advanced[];
extern const char s_allPartitionMemory[];
extern const char s_animDatas[];
extern const char s_animationBindingIndex[];
extern const char s_animationControl[];
extern const char s_animationName[];
extern const char s_applyGravity[];
extern const char s_atEnd[];
extern const char s_attributeIdMap[];
extern const char s_attributes[];
extern const char s_binding[];
extern const char s_bindingType[];
extern const char s_bitIndex[];
extern const char s_bufferSize[];
extern const char s_characterPropertyIdMap[];
extern const char s_controlData[];
extern const char s_cropEndAmountLocalTime[];
extern const char s_cropStartAmountLocalTime[];
extern const char s_data[];
extern const char s_declaredEnums[];
extern const char s_declaredMembers[];
extern const char s_defaultCollisionFilterInfo[];
extern const char s_defaultEventMode[];
extern const char s_defaults[];
extern const char s_describedVersion[];
extern const char s_direction[];
extern const char s_duration[];
extern const char s_echoBufferSize[];
extern const char s_echos[];
extern const char s_endGroup[];
extern const char s_endGroup2[];
extern const char s_enforcedDuration[];
extern const char s_error[];
extern const char s_event[];
extern const char s_eventIdMap[];
extern const char s_eventMode[];
extern const char s_extractedMotion[];
extern const char s_extrapolationTimeStep[];
extern const char s_extrusion[];
extern const char s_fadeInOutCurve[];
extern const char s_flags[];
extern const char s_flipAlternateTriangles[];
extern const char s_forceDownwardMomentum[];
extern const char s_globalTransitionData[];
extern const char s_gravity[];
extern const char s_group[];
extern const char s_handleChangeMode[];
extern const char s_handleChangeSpeed[];
extern const char s_hands[];
extern const char s_hideBaseClassMembers[];
extern const char s_hideInModeler[];
extern const char s_idToStateMachineTemplateMap[];
extern const char s_ignoreStartTime[];
extern const char s_indexBase[];
extern const char s_indexStriding[];
extern const char s_initialVelocity[];
extern const char s_initialVelocityCoordinates[];
extern const char s_isActive[];
extern const char s_isInitialVelocityAdded[];
extern const char s_isLinked[];
extern const char s_isTouchingGround[];
extern const char s_items[];
extern const char s_jobs[];
extern const char s_label[];
extern const char s_linearVelocity[];
extern const char s_localTime[];
extern const char s_mapperData[];
extern const char s_materialBase[];
extern const char s_materialIndexBase[];
extern const char s_materialIndexStriding[];
extern const char s_materialIndexStridingType[];
extern const char s_materialStriding[];
extern const char s_memberClass[];
extern const char s_memberPath[];
extern const char s_memberType[];
extern const char s_mirroredAnimation[];
extern const char s_mirroredExternalIdMap[];
extern const char s_mode[];
extern const char s_motionMode[];
extern const char s_name[];
extern const char s_nextUniqueId[];
extern const char s_nodeCloneToTemplateMap[];
extern const char s_nodePartitionInfo[];
extern const char s_nodeTemplateToCloneMap[];
extern const char s_numImplementedInterfaces[];
extern const char s_numIntermediateOutputs[];
extern const char s_numMaterials[];
extern const char s_numStaticNodes[];
extern const char s_numVertices[];
extern const char s_objectSize[];
extern const char s_offsetInArrayPlusOne[];
extern const char s_offsetInObjectPlusOne[];
extern const char s_originalTriggers[];
extern const char s_padding[];
extern const char s_parent[];
extern const char s_pingPongBackward[];
extern const char s_playbackSpeed[];
extern const char s_previousUserControlledTimeFraction[];
extern const char s_priority[];
extern const char s_pseudoRandomGenerator[];
extern const char s_radius[];
extern const char s_rootGenerator[];
extern const char s_rootGeneratorClone[];
extern const char s_rootVariableIndex[];
extern const char s_scaling[];
extern const char s_setInitialVelocity[];
extern const char s_startTime[];
extern const char s_stateListenerTemplateToCloneMap[];
extern const char s_stateOrTransitionChanged[];
extern const char s_stridingType[];
extern const char s_time[];
extern const char s_timestep[];
extern const char s_triangleOffset[];
extern const char s_triggers[];
extern const char s_type[];
extern const char s_uniqueIdPool[];
extern const char s_updateActiveNodes[];
extern const char s_userControlledTimeFraction[];
extern const char s_userData[];
extern const char s_variableIdMap[];
extern const char s_variableIndex[];
extern const char s_variableMode[];
extern const char s_variableType[];
extern const char s_variableValueSet[];
extern const char s_vertexBase[];
extern const char s_vertexStriding[];
extern const char s_visible[];
extern const char s_weldingInfo[];
extern const char s_weldingType[];
extern const hkClassEnum* hkArrayTypeAttributeArrayTypeEnum;
extern const hkClassEnum* hkClassEnumFlagValuesEnum;
extern const hkClassEnum* hkClassFlagValuesEnum;
extern const hkClassEnum* hkGizmoAttributeGizmoTypeEnum;
extern const hkClassEnum* hkLinkAttributeLinkEnum;
extern const hkClassEnum* hkModelerNodeTypeAttributeModelerTypeEnum;
extern const hkClassEnum* hkSemanticsAttributeSemanticsEnum;
extern const hkClassEnum* hkUiAttributeHideInModelerEnum;
extern const hkClassEnum* hkbBehaviorGraphVariableModeEnum;
extern const hkClassEnum* hkbCharacterControllerModifierInitialVelocityCoordinatesEnum;
extern const hkClassEnum* hkbCharacterControllerModifierMotionModeEnum;
extern const hkClassEnum* hkbClipGeneratorPlaybackModeEnum;
extern const hkClassEnum* hkbVariableBindingSetBindingBindingTypeEnum;
extern const hkClass hkClassClass;
extern const hkClass hkClassEnumClass;
extern const hkClass hkClassEnumItemClass;
extern const hkClass hkClassMemberClass;
extern const hkClass hkCustomAttributesClass;
extern const hkClass hkbBehaviorGraphDataClass;
extern const hkClass hkbCharacterControllerControlDataClass;
extern const hkClass hkbClipTriggerArrayClass;
extern const hkClass hkbEventPropertyClass;
extern const hkClass hkbGeneratorClass;
extern const hkClass hkbHandleClass;
extern const hkClass hkpEntityClass;
extern const hkCustomAttributes g_attributes19c5548;
extern const hkCustomAttributes g_attributes19c55c8;
extern const hkCustomAttributes g_attributes19c5858;
extern const hkCustomAttributes g_attributes19c58e8;
extern const hkCustomAttributes g_attributes19c59e8;
extern const hkCustomAttributes g_attributes19c5be0;
extern const hkCustomAttributes g_attributes19c5d98;
extern const hkCustomAttributes g_attributes19c61b8;
extern const hkCustomAttributes g_attributes19ceba8;
extern const hkCustomAttributes g_attributes19cef60;
