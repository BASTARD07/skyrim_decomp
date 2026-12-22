// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkpCompressedMeshShape, hkbAuxiliaryNodeInfo, hkbBehaviorInfoIdToNamePair, hkbCharacterControlCommand, hkbCharacterInfo, hkbParticleSystemEventPayload, hkbSetWordVariableCommand, hkbSimulationControlCommand, hkbSimulationStateInfo: GUESS(high); the classes described, named in the reflection data
// hkClassClass_Members_e3780, hkpCompressedMeshShapeClass_Members, hkbAuxiliaryNodeInfoClass_Members, hkbBehaviorInfoIdToNamePairClass_Members, hkbCharacterControlCommandClass_Members, hkbCharacterInfoClass_Members, hkbParticleSystemEventPayloadClass_Members, hkbSetWordVariableCommandClass_Members, hkbSimulationControlCommandClass_Members, hkbSimulationStateInfoClass_Members: GUESS(medium); the tables, named after the classes
// hkbAuxiliaryNodeInfoNodeTypeEnum, hkbBehaviorInfoIdToNamePairToolNodeTypeEnum, hkbCharacterControlCommandCharacterControlCommandEnum, hkbCharacterInfoEventEnum, hkbParticleSystemEventPayloadSystemTypeEnum, hkbSetWordVariableCommandVariableTypeEnum, hkbSimulationControlCommandSimulationControlCommandEnum, hkbSimulationStateInfoSimulationStateEnum, hkpCompressedMeshShapeMaterialTypeEnum, hkpCompressedMeshShapeWeldingTypeEnum, hkAabbClass, hkbVariableValueClass, hkpCompressedMeshShapeBigTriangleClass, hkpCompressedMeshShapeChunkClass, hkpCompressedMeshShapeConvexPieceClass, hkpNamedMeshMaterialClass, g_attributes1a94e00, g_attributes1a94e48, g_attributes1a94e90, g_attributes1a94ed8, g_attributes1a94f08, g_attributes1a94f38: GUESS(medium); the class and enum names are in the reflection data, the variable names follow them
// s_behaviorName, s_bigTriangles, s_bigVertices, s_bitsPerIndex, s_bitsPerWIndex, s_bounds, s_characterId, s_chunks, s_command, s_convexPieces, s_depth, s_emitBoneIndex, s_global, s_id, s_indexMask, s_materialType, s_materials, s_materials16, s_materials8, s_meshMaterials, s_namedMaterials, s_nodeName, s_numParticles, s_offset, s_quadValue, s_referenceBehaviorName, s_selfTransitionNames, s_simulationState, s_speed, s_toolType, s_transforms, s_value, s_variableId, s_wIndexMask: GUESS(medium) STANDIN; the names of the members, each variable named after its text
#pragma once

#include "hkClassMember_cb070.h"

extern const char s_behaviorName[];
extern const char s_bigTriangles[];
extern const char s_bigVertices[];
extern const char s_bitsPerIndex[];
extern const char s_bitsPerWIndex[];
extern const char s_bounds[];
extern const char s_characterId[];
extern const char s_chunks[];
extern const char s_command[];
extern const char s_convexPieces[];
extern const char s_depth[];
extern const char s_emitBoneIndex[];
extern const char s_global[];
extern const char s_id[];
extern const char s_indexMask[];
extern const char s_materialType[];
extern const char s_materials[];
extern const char s_materials16[];
extern const char s_materials8[];
extern const char s_meshMaterials[];
extern const char s_namedMaterials[];
extern const char s_nodeName[];
extern const char s_numParticles[];
extern const char s_offset[];
extern const char s_quadValue[];
extern const char s_referenceBehaviorName[];
extern const char s_selfTransitionNames[];
extern const char s_simulationState[];
extern const char s_speed[];
extern const char s_toolType[];
extern const char s_transforms[];
extern const char s_value[];
extern const char s_variableId[];
extern const char s_wIndexMask[];
extern const hkClassEnum* hkbAuxiliaryNodeInfoNodeTypeEnum;
extern const hkClassEnum* hkbBehaviorInfoIdToNamePairToolNodeTypeEnum;
extern const hkClassEnum* hkbCharacterControlCommandCharacterControlCommandEnum;
extern const hkClassEnum* hkbCharacterInfoEventEnum;
extern const hkClassEnum* hkbParticleSystemEventPayloadSystemTypeEnum;
extern const hkClassEnum* hkbSetWordVariableCommandVariableTypeEnum;
extern const hkClassEnum* hkbSimulationControlCommandSimulationControlCommandEnum;
extern const hkClassEnum* hkbSimulationStateInfoSimulationStateEnum;
extern const hkClassEnum* hkpCompressedMeshShapeMaterialTypeEnum;
extern const hkClassEnum* hkpCompressedMeshShapeWeldingTypeEnum;
extern const hkClass hkAabbClass;
extern const hkClass hkbVariableValueClass;
extern const hkClass hkpCompressedMeshShapeBigTriangleClass;
extern const hkClass hkpCompressedMeshShapeChunkClass;
extern const hkClass hkpCompressedMeshShapeConvexPieceClass;
extern const hkClass hkpNamedMeshMaterialClass;
extern const hkCustomAttributes g_attributes1a94e00;
extern const hkCustomAttributes g_attributes1a94e48;
extern const hkCustomAttributes g_attributes1a94e90;
extern const hkCustomAttributes g_attributes1a94ed8;
extern const hkCustomAttributes g_attributes1a94f08;
extern const hkCustomAttributes g_attributes1a94f38;
