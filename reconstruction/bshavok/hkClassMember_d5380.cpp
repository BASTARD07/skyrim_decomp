// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd5380 hkpCollisionFilterClass_Members (initializer)
// CI hash: 0xd5380 ??__EhkpCollisionFilterClass_Members@@YAXXZ
// 0xd6430 hkpShapeCollectionClass_Members (initializer)
// CI hash: 0xd6430 ??__EhkpShapeCollectionClass_Members@@YAXXZ
// 0xd6d20 hkpSampledHeightFieldShapeClass_Members (initializer)
// CI hash: 0xd6d20 ??__EhkpSampledHeightFieldShapeClass_Members@@YAXXZ
// 0xd6fa0 hkpConstraintInstanceClass_Members (initializer)
// CI hash: 0xd6fa0 ??__EhkpConstraintInstanceClass_Members@@YAXXZ
// 0xd6fc0 hkpMaterialClass_Members (initializer)
// CI hash: 0xd6fc0 ??__EhkpMaterialClass_Members@@YAXXZ
// 0xd6fd0 hkpPointToPathConstraintDataClass_Members (initializer)
// CI hash: 0xd6fd0 ??__EhkpPointToPathConstraintDataClass_Members@@YAXXZ
// 0xd6fe0 hkpSimulationClass_Members (initializer)
// CI hash: 0xd6fe0 ??__EhkpSimulationClass_Members@@YAXXZ
// 0xd7820 hkpCallbackConstraintMotorClass_Members (initializer)
// CI hash: 0xd7820 ??__EhkpCallbackConstraintMotorClass_Members@@YAXXZ
// 0xd7f80 hkpConstraintMotorClass_Members (initializer)
// CI hash: 0xd7f80 ??__EhkpConstraintMotorClass_Members@@YAXXZ
// 0xd8d10 hkpMotionClass_Members (initializer)
// CI hash: 0xd8d10 ??__EhkpMotionClass_Members@@YAXXZ
// 0xda9d0 hkpMoppCodeClass_Members (initializer)
// CI hash: 0xda9d0 ??__EhkpMoppCodeClass_Members@@YAXXZ
// 0xdb490 hkpFirstPersonGunClass_Members (initializer)
// CI hash: 0xdb490 ??__EhkpFirstPersonGunClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_d5380.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkpCollisionFilter.
hkClassMember hkpCollisionFilterClass_Members[] = {
    { s_prepad, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, 0x0, 0x30, nullptr },
    { s_type, nullptr, hkpCollisionFilterhkpFilterTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, 0x0, 0x38, nullptr },
    { s_postpad, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, 0x0, 0x3C, nullptr },
};

// The members of hkpShapeCollection.
hkClassMember hkpShapeCollectionClass_Members[] = {
    { s_disableWelding, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_collectionType, nullptr, hkpShapeCollectionCollectionTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x29, nullptr },
};

// The members of hkpSampledHeightFieldShape.
hkClassMember hkpSampledHeightFieldShapeClass_Members[] = {
    { s_xRes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_zRes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x24, nullptr },
    { s_heightCenter, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_useProjectionBasedHeight, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x2C, nullptr },
    { s_heightfieldType, nullptr, hkpSampledHeightFieldShapeHeightFieldTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x2D, nullptr },
    { s_intToFloatScale, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_floatToIntScale, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_floatToIntOffsetFloorCorrected, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, nullptr },
    { s_extents, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, nullptr },
};

// The members of hkpConstraintInstance.
hkClassMember hkpConstraintInstanceClass_Members[] = {
    { s_owner, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x10, nullptr },
    { s_data, &hkpConstraintDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x18, nullptr },
    { s_constraintModifiers, &hkpModifierConstraintAtomClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x20, nullptr },
    { s_entities, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 2, 0x0, 0x28, nullptr },
    { s_priority, nullptr, hkpConstraintInstanceConstraintPriorityEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x38, nullptr },
    { s_wantRuntime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x39, nullptr },
    { s_destructionRemapInfo, nullptr, hkpConstraintInstanceOnDestructionRemapInfoEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x3A, nullptr },
    { s_listeners, &hkpConstraintInstanceSmallArraySerializeOverrideTypeClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x400, 0x40, nullptr },
    { s_name, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, nullptr },
    { s_userData, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x58, nullptr },
    { s_internal, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x60, nullptr },
    { s_uid, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x68, nullptr },
};

// The members of hkpMaterial.
hkClassMember hkpMaterialClass_Members[] = {
    { s_responseType, nullptr, hkpMaterialResponseTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
    { s_rollingFrictionMultiplier, nullptr, nullptr, hkClassMember::TYPE_HALF, hkClassMember::TYPE_VOID, 0, 0x0, 0x02, nullptr },
    { s_friction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x04, nullptr },
    { s_restitution, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
};

// The members of hkpPointToPathConstraintData.
hkClassMember hkpPointToPathConstraintDataClass_Members[] = {
    { s_atoms, &hkpBridgeAtomsClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, nullptr },
    { s_path, &hkpParametricCurveClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x30, nullptr },
    { s_maxFrictionForce, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_angularConstrainedDOF, nullptr, hkpPointToPathConstraintDataOrientationConstraintTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x3C, nullptr },
    { s_transform_OS_KS, nullptr, nullptr, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 2, 0x0, 0x40, nullptr },
};

// The members of hkpSimulation.
hkClassMember hkpSimulationClass_Members[] = {
    { s_determinismCheckFrameCounter, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_world, &hkpWorldClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x18, nullptr },
    { s_lastProcessingStep, nullptr, hkpSimulationLastProcessingStepEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
    { s_currentTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x24, nullptr },
    { s_currentPsiTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_physicsDeltaTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x2C, nullptr },
    { s_simulateUntilTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_frameMarkerPsiSnap, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x34, nullptr },
    { s_previousStepResult, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
};

// The members of hkpCallbackConstraintMotor.
hkClassMember hkpCallbackConstraintMotorClass_Members[] = {
    { s_callbackFunc, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x20, nullptr },
    { s_callbackType, nullptr, hkpCallbackConstraintMotorCallbackTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, 0x0, 0x28, nullptr },
    { s_userData0, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_userData1, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_userData2, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
};

// The members of hkpConstraintMotor.
hkClassMember hkpConstraintMotorClass_Members[] = {
    { s_type, nullptr, hkpConstraintMotorMotorTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x10, nullptr },
};

// The members of hkpMotion.
hkClassMember hkpMotionClass_Members[] = {
    { s_type, nullptr, hkpMotionMotionTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, nullptr },
    { s_deactivationIntegrateCounter, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x11, nullptr },
    { s_deactivationNumInactiveFrames, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 2, 0x0, 0x12, nullptr },
    { s_motionState, &hkMotionStateClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_inertiaAndMassInv, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, nullptr },
    { s_linearVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xE0, nullptr },
    { s_angularVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xF0, nullptr },
    { s_deactivationRefPosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 2, 0x0, 0x100, nullptr },
    { s_deactivationRefOrientation, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, 0x0, 0x120, nullptr },
    { s_savedMotion, &hkpMaxSizeMotionClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x128, &g_attributes19ee4d8 },
    { s_savedQualityTypeIndex, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x130, nullptr },
    { s_gravityFactor, nullptr, nullptr, hkClassMember::TYPE_HALF, hkClassMember::TYPE_VOID, 0, 0x0, 0x132, nullptr },
};

// The members of hkpMoppCode.
hkClassMember hkpMoppCodeClass_Members[] = {
    { s_info, &hkpMoppCodeCodeInfoClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_data, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
    { s_buildType, nullptr, hkpMoppCodeBuildTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x30, nullptr },
};

// The members of hkpFirstPersonGun.
hkClassMember hkpFirstPersonGunClass_Members[] = {
    { s_type, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x400, 0x10, nullptr },
    { s_name, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, &g_attributes19f7800 },
    { s_keyboardKey, nullptr, hkpFirstPersonGunKeyboardKeyEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, &g_attributes19f7860 },
    { s_listeners, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0x400, 0x28, nullptr },
};
