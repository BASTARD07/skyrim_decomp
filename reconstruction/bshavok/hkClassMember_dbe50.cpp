// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdbe50 hkpSerializedAgentNnEntryClass_Members (initializer)
// CI hash: 0xdbe50 ??__EhkpSerializedAgentNnEntryClass_Members@@YAXXZ
// 0xdc4d0 BGSGamebryoSequenceGeneratorClass_Members (initializer)
// CI hash: 0xdc4d0 ??__EBGSGamebryoSequenceGeneratorClass_Members@@YAXXZ
// 0xdc4e0 BSCyclicBlendTransitionGeneratorClass_Members (initializer)
// CI hash: 0xdc4e0 ??__EBSCyclicBlendTransitionGeneratorClass_Members@@YAXXZ
// 0xde970 hkaAnimationClass_Members (initializer)
// CI hash: 0xde970 ??__EhkaAnimationClass_Members@@YAXXZ
// 0xdea60 hkaAnimationBindingClass_Members (initializer)
// CI hash: 0xdea60 ??__EhkaAnimationBindingClass_Members@@YAXXZ
// 0xdf690 hkaSkeletonMapperDataClass_Members (initializer)
// CI hash: 0xdf690 ??__EhkaSkeletonMapperDataClass_Members@@YAXXZ
// 0xdfb90 hkpBallSocketConstraintAtomClass_Members (initializer)
// CI hash: 0xdfb90 ??__EhkpBallSocketConstraintAtomClass_Members@@YAXXZ
// 0xe00b0 hkpConeLimitConstraintAtomClass_Members (initializer)
// CI hash: 0xe00b0 ??__EhkpConeLimitConstraintAtomClass_Members@@YAXXZ
// 0xe0130 hkpConstraintAtomClass_Members (initializer)
// CI hash: 0xe0130 ??__EhkpConstraintAtomClass_Members@@YAXXZ
// 0xe0b50 hkpMeshShapeClass_Members (initializer)
// CI hash: 0xe0b50 ??__EhkpMeshShapeClass_Members@@YAXXZ
// 0xe0d70 hkpMeshShapeSubpartClass_Members (initializer)
// CI hash: 0xe0d70 ??__EhkpMeshShapeSubpartClass_Members@@YAXXZ
// 0xe0f30 hkpExtendedMeshShapeClass_Members (initializer)
// CI hash: 0xe0f30 ??__EhkpExtendedMeshShapeClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_dbe50.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkpSerializedAgentNnEntry.
hkClassMember hkpSerializedAgentNnEntryClass_Members[] = {
    { s_bodyA, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x10, nullptr },
    { s_bodyB, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x18, nullptr },
    { s_bodyAId, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_bodyBId, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_useEntityIds, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_agentType, nullptr, hkpSerializedAgentNnEntrySerializedAgentTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x31, nullptr },
    { s_atom, &hkpSimpleContactConstraintAtomClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_propertiesStream, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x70, nullptr },
    { s_contactPoints, &hkContactPointClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x80, nullptr },
    { s_cpIdMgr, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x90, nullptr },
    { s_nnEntryData, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 160, 0x0, 0xA0, nullptr },
    { s_trackInfo, &g_class3265ee0, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x140, nullptr },
    { s_endianCheckBuffer, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 4, 0x0, 0x160, nullptr },
    { s_version, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x164, nullptr },
};

// The members of BGSGamebryoSequenceGenerator.
hkClassMember BGSGamebryoSequenceGeneratorClass_Members[] = {
    { s_pSequence, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, &g_attributes19fca88 },
    { s_eBlendModeFunction, nullptr, BGSGamebryoSequenceGeneratorBlendModeFunctionEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x50, &g_attributes19fcbc8 },
    { s_fPercent, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x54, &g_attributes19fcc10 },
    { s_events, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, 0x400, 0x58, nullptr },
    { s_fTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x400, 0x68, nullptr },
    { s_bDelayedActivate, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x6C, nullptr },
    { s_bLooping, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x400, 0x6D, nullptr },
};

// The members of BSCyclicBlendTransitionGenerator.
hkClassMember BSCyclicBlendTransitionGeneratorClass_Members[] = {
    { s_pBlenderGenerator, &hkbGeneratorClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x100, 0x50, &g_attributes19ff080 },
    { s_EventToFreezeBlendValue, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x58, &g_attributes19ff0f8 },
    { s_EventToCrossBlend, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x68, &g_attributes19ff158 },
    { s_fBlendParameter, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x78, &g_attributes19ff1e8 },
    { s_fTransitionDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x7C, &g_attributes19ff2e8 },
    { s_eBlendCurve, nullptr, BSCyclicBlendTransitionGeneratorBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x80, &g_attributes19ff320 },
    { s_pTransitionBlenderGenerator, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x500, 0x90, nullptr },
    { s_pTransitionEffect, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x500, 0xA0, nullptr },
    { s_currentMode, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x400, 0xA8, nullptr },
};

// The members of hkaAnimation.
hkClassMember hkaAnimationClass_Members[] = {
    { s_type, nullptr, hkaAnimationAnimationTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, 0x0, 0x10, nullptr },
    { s_duration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x14, nullptr },
    { s_numberOfTransformTracks, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, nullptr },
    { s_numberOfFloatTracks, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
    { s_extractedMotion, &hkaAnimatedReferenceFrameClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x20, nullptr },
    { s_annotationTracks, &hkaAnnotationTrackClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x28, nullptr },
};

// The members of hkaAnimationBinding.
hkClassMember hkaAnimationBindingClass_Members[] = {
    { s_originalSkeletonName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_animation, &hkaAnimationClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x18, nullptr },
    { s_transformTrackToBoneIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, 0x0, 0x20, nullptr },
    { s_floatTrackToFloatSlotIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, 0x0, 0x30, nullptr },
    { s_blendHint, nullptr, hkaAnimationBindingBlendHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x40, nullptr },
};

// The members of hkaSkeletonMapperData.
hkClassMember hkaSkeletonMapperDataClass_Members[] = {
    { s_skeletonA, &hkaSkeletonClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x00, nullptr },
    { s_skeletonB, &hkaSkeletonClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x08, nullptr },
    { s_simpleMappings, &hkaSkeletonMapperDataSimpleMappingClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x10, nullptr },
    { s_chainMappings, &hkaSkeletonMapperDataChainMappingClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x20, nullptr },
    { s_unmappedBones, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_INT16, 0, 0x0, 0x30, nullptr },
    { s_extractedMotionMapping, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_keepUnmappedLocal, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, nullptr },
    { s_mappingType, nullptr, hkaSkeletonMapperDataMappingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, 0x0, 0x74, nullptr },
};

// The members of hkpBallSocketConstraintAtom.
hkClassMember hkpBallSocketConstraintAtomClass_Members[] = {
    { s_solvingMethod, nullptr, hkpBallSocketConstraintAtomSolvingMethodEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x02, nullptr },
    { s_bodiesToNotify, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x03, nullptr },
    { s_velocityStabilizationFactor, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x04, nullptr },
    { s_maxImpulse, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_inertiaStabilizationFactor, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, nullptr },
};

// The members of hkpConeLimitConstraintAtom.
hkClassMember hkpConeLimitConstraintAtomClass_Members[] = {
    { s_isEnabled, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x02, nullptr },
    { s_twistAxisInA, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x03, nullptr },
    { s_refAxisInB, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x04, nullptr },
    { s_angleMeasurementMode, nullptr, hkpConeLimitConstraintAtomMeasurementModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x05, nullptr },
    { s_memOffsetToAngleOffset, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x06, nullptr },
    { s_minAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_maxAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, nullptr },
    { s_angularLimitsTauFactor, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
};

// The members of hkpConstraintAtom.
hkClassMember hkpConstraintAtomClass_Members[] = {
    { s_type, nullptr, hkpConstraintAtomAtomTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, 0x0, 0x00, nullptr },
};

// The members of hkpMeshShape.
hkClassMember hkpMeshShapeClass_Members[] = {
    { s_scaling, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_numBitsForSubpartIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_subparts, &hkpMeshShapeSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x48, nullptr },
    { s_weldingInfo, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0x0, 0x58, nullptr },
    { s_weldingType, nullptr, hkpMeshShapeWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x68, nullptr },
    { s_radius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x6C, nullptr },
    { s_pad, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 3, 0x0, 0x70, nullptr },
};

// The members of hkpMeshShapeSubpart.
hkClassMember hkpMeshShapeSubpartClass_Members[] = {
    { s_vertexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x00, nullptr },
    { s_vertexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_numVertices, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, nullptr },
    { s_indexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x10, nullptr },
    { s_stridingType, nullptr, hkpMeshShapeSubpartMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x18, nullptr },
    { s_materialIndexStridingType, nullptr, hkpMeshShapeSubpartMeshShapeMaterialIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x19, nullptr },
    { s_indexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
    { s_flipAlternateTriangles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_numTriangles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x24, nullptr },
    { s_materialIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x28, nullptr },
    { s_materialIndexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_materialBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x38, nullptr },
    { s_materialStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_numMaterials, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x44, nullptr },
    { s_triangleOffset, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, nullptr },
};

// The members of hkpExtendedMeshShape.
hkClassMember hkpExtendedMeshShapeClass_Members[] = {
    { s_embeddedTrianglesSubpart, &hkpExtendedMeshShapeTrianglesSubpartClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_aabbHalfExtents, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, nullptr },
    { s_aabbCenter, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0xE0, nullptr },
    { s_materialClass, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF0, nullptr },
    { s_numBitsForSubpartIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xF8, nullptr },
    { s_trianglesSubparts, &hkpExtendedMeshShapeTrianglesSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x100, nullptr },
    { s_shapesSubparts, &hkpExtendedMeshShapeShapesSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x110, nullptr },
    { s_weldingInfo, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0x0, 0x120, nullptr },
    { s_weldingType, nullptr, hkpMeshShapeWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x130, nullptr },
    { s_defaultCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x134, nullptr },
    { s_cachedNumChildShapes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x138, nullptr },
    { s_triangleRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x13C, nullptr },
    { s_padding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x400, 0x140, nullptr },
};
