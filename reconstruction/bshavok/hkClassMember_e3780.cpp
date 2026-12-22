// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe3780 hkClassClass_Members_e3780 (initializer)
// CI hash: 0xe3780 ??__EhkClassClass_Members_e3780@@YAXXZ
// 0xedc60 hkpCompressedMeshShapeClass_Members (initializer)
// CI hash: 0xedc60 ??__EhkpCompressedMeshShapeClass_Members@@YAXXZ
// 0xedef0 hkbAuxiliaryNodeInfoClass_Members (initializer)
// CI hash: 0xedef0 ??__EhkbAuxiliaryNodeInfoClass_Members@@YAXXZ
// 0xee240 hkbBehaviorInfoIdToNamePairClass_Members (initializer)
// CI hash: 0xee240 ??__EhkbBehaviorInfoIdToNamePairClass_Members@@YAXXZ
// 0xee460 hkbCharacterControlCommandClass_Members (initializer)
// CI hash: 0xee460 ??__EhkbCharacterControlCommandClass_Members@@YAXXZ
// 0xee540 hkbCharacterInfoClass_Members (initializer)
// CI hash: 0xee540 ??__EhkbCharacterInfoClass_Members@@YAXXZ
// 0xeea40 hkbParticleSystemEventPayloadClass_Members (initializer)
// CI hash: 0xeea40 ??__EhkbParticleSystemEventPayloadClass_Members@@YAXXZ
// 0xeee60 hkbSetWordVariableCommandClass_Members (initializer)
// CI hash: 0xeee60 ??__EhkbSetWordVariableCommandClass_Members@@YAXXZ
// 0xeef40 hkbSimulationControlCommandClass_Members (initializer)
// CI hash: 0xeef40 ??__EhkbSimulationControlCommandClass_Members@@YAXXZ
// 0xef020 hkbSimulationStateInfoClass_Members (initializer)
// CI hash: 0xef020 ??__EhkbSimulationStateInfoClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_e3780.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkClass.
hkClassMember hkClassClass_Members_e3780[] = {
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

// The members of hkpCompressedMeshShape.
hkClassMember hkpCompressedMeshShapeClass_Members[] = {
    { s_bitsPerIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_bitsPerWIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x34, nullptr },
    { s_wIndexMask, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_indexMask, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x3C, nullptr },
    { s_radius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_weldingType, nullptr, hkpCompressedMeshShapeWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x44, nullptr },
    { s_materialType, nullptr, hkpCompressedMeshShapeMaterialTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x45, nullptr },
    { s_materials, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, 0x0, 0x48, nullptr },
    { s_materials16, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0x0, 0x58, nullptr },
    { s_materials8, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x68, nullptr },
    { s_transforms, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_QSTRANSFORM, 0, 0x0, 0x78, nullptr },
    { s_bigVertices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, 0x0, 0x88, nullptr },
    { s_bigTriangles, &hkpCompressedMeshShapeBigTriangleClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x98, nullptr },
    { s_chunks, &hkpCompressedMeshShapeChunkClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0xA8, nullptr },
    { s_convexPieces, &hkpCompressedMeshShapeConvexPieceClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0xB8, nullptr },
    { s_error, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0xC8, nullptr },
    { s_bounds, &hkAabbClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0xD0, nullptr },
    { s_defaultCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0xF0, nullptr },
    { s_meshMaterials, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0xF8, nullptr },
    { s_materialStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x100, nullptr },
    { s_numMaterials, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x102, nullptr },
    { s_namedMaterials, &hkpNamedMeshMaterialClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x108, nullptr },
    { s_scaling, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x120, nullptr },
};

// The members of hkbAuxiliaryNodeInfo.
hkClassMember hkbAuxiliaryNodeInfoClass_Members[] = {
    { s_type, nullptr, hkbAuxiliaryNodeInfoNodeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, nullptr },
    { s_depth, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x11, nullptr },
    { s_referenceBehaviorName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x18, nullptr },
    { s_selfTransitionNames, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRINGPTR, 0, 0x0, 0x20, nullptr },
};

// The members of hkbBehaviorInfoIdToNamePair.
hkClassMember hkbBehaviorInfoIdToNamePairClass_Members[] = {
    { s_behaviorName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_nodeName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_toolType, nullptr, hkbBehaviorInfoIdToNamePairToolNodeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, nullptr },
    { s_id, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x12, nullptr },
};

// The members of hkbCharacterControlCommand.
hkClassMember hkbCharacterControlCommandClass_Members[] = {
    { s_characterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_command, nullptr, hkbCharacterControlCommandCharacterControlCommandEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x18, nullptr },
    { s_padding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
};

// The members of hkbCharacterInfo.
hkClassMember hkbCharacterInfoClass_Members[] = {
    { s_characterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_event, nullptr, hkbCharacterInfoEventEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x18, nullptr },
    { s_padding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x1C, nullptr },
};

// The members of hkbParticleSystemEventPayload.
hkClassMember hkbParticleSystemEventPayloadClass_Members[] = {
    { s_type, nullptr, hkbParticleSystemEventPayloadSystemTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, &g_attributes1a94e00 },
    { s_emitBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x12, &g_attributes1a94e48 },
    { s_offset, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, &g_attributes1a94e90 },
    { s_direction, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, &g_attributes1a94ed8 },
    { s_numParticles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, &g_attributes1a94f08 },
    { s_speed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x44, &g_attributes1a94f38 },
};

// The members of hkbSetWordVariableCommand.
hkClassMember hkbSetWordVariableCommandClass_Members[] = {
    { s_quadValue, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_characterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_variableId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_value, &hkbVariableValueClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0x0, 0x2C, nullptr },
    { s_type, nullptr, hkbSetWordVariableCommandVariableTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x30, nullptr },
    { s_global, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0x0, 0x31, nullptr },
};

// The members of hkbSimulationControlCommand.
hkClassMember hkbSimulationControlCommandClass_Members[] = {
    { s_command, nullptr, hkbSimulationControlCommandSimulationControlCommandEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, nullptr },
};

// The members of hkbSimulationStateInfo.
hkClassMember hkbSimulationStateInfoClass_Members[] = {
    { s_simulationState, nullptr, hkbSimulationStateInfoSimulationStateEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x10, nullptr },
};
