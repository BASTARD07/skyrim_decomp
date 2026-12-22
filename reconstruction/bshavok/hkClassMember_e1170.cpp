// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe1170 hkpExtendedMeshShapeSubpartClass_Members (initializer)
// CI hash: 0xe1170 ??__EhkpExtendedMeshShapeSubpartClass_Members@@YAXXZ
// 0xe1190 hkpExtendedMeshShapeTrianglesSubpartClass_Members (initializer)
// CI hash: 0xe1190 ??__EhkpExtendedMeshShapeTrianglesSubpartClass_Members@@YAXXZ
// 0xe1760 hkxAnimatedFloatClass_Members (initializer)
// CI hash: 0xe1760 ??__EhkxAnimatedFloatClass_Members@@YAXXZ
// 0xe1840 hkxAnimatedMatrixClass_Members (initializer)
// CI hash: 0xe1840 ??__EhkxAnimatedMatrixClass_Members@@YAXXZ
// 0xe19f0 hkxAnimatedVectorClass_Members (initializer)
// CI hash: 0xe19f0 ??__EhkxAnimatedVectorClass_Members@@YAXXZ
// 0xe2070 hkxIndexBufferClass_Members (initializer)
// CI hash: 0xe2070 ??__EhkxIndexBufferClass_Members@@YAXXZ
// 0xe2150 hkxLightClass_Members (initializer)
// CI hash: 0xe2150 ??__EhkxLightClass_Members@@YAXXZ
// 0xe22b0 hkxMaterialEffectClass_Members (initializer)
// CI hash: 0xe22b0 ??__EhkxMaterialEffectClass_Members@@YAXXZ
// 0xe23f0 hkxMaterialShaderClass_Members (initializer)
// CI hash: 0xe23f0 ??__EhkxMaterialShaderClass_Members@@YAXXZ
// 0xe2600 hkxMaterialTextureStageClass_Members (initializer)
// CI hash: 0xe2600 ??__EhkxMaterialTextureStageClass_Members@@YAXXZ
// 0xe33e0 hkxVertexDescriptionElementDeclClass_Members (initializer)
// CI hash: 0xe33e0 ??__EhkxVertexDescriptionElementDeclClass_Members@@YAXXZ
// 0xe3470 hkxVertexFloatDataChannelClass_Members (initializer)
// CI hash: 0xe3470 ??__EhkxVertexFloatDataChannelClass_Members@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_e1170.h"

// Each table is filled at startup because it takes the enum descriptions from pointer variables.

// The members of hkpExtendedMeshShapeSubpart.
hkClassMember hkpExtendedMeshShapeSubpartClass_Members[] = {
    { s_type, nullptr, hkpExtendedMeshShapeSubpartSubpartTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x00, nullptr },
    { s_materialIndexStridingType, nullptr, hkpExtendedMeshShapeSubpartMaterialIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x01, nullptr },
    { s_materialStriding, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0x400, 0x02, nullptr },
    { s_materialIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x08, nullptr },
    { s_materialIndexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_numMaterials, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x12, nullptr },
    { s_materialBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x18, nullptr },
    { s_userData, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
};

// The members of hkpExtendedMeshShapeTrianglesSubpart.
hkClassMember hkpExtendedMeshShapeTrianglesSubpartClass_Members[] = {
    { s_numTriangleShapes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_vertexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x30, nullptr },
    { s_numVertices, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_indexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0x400, 0x40, nullptr },
    { s_vertexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x48, nullptr },
    { s_triangleOffset, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x4C, nullptr },
    { s_indexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0x0, 0x50, nullptr },
    { s_stridingType, nullptr, hkpExtendedMeshShapeTrianglesSubpartIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x52, nullptr },
    { s_flipAlternateTriangles, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x53, nullptr },
    { s_extrusion, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x60, nullptr },
    { s_transform, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, 0x0, 0x70, nullptr },
};

// The members of hkxAnimatedFloat.
hkClassMember hkxAnimatedFloatClass_Members[] = {
    { s_floats, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_REAL, 0, 0x0, 0x10, nullptr },
    { s_hint, nullptr, hkxAnimatedFloatHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};

// The members of hkxAnimatedMatrix.
hkClassMember hkxAnimatedMatrixClass_Members[] = {
    { s_matrices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_MATRIX4, 0, 0x0, 0x10, nullptr },
    { s_hint, nullptr, hkxAnimatedFloatHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};

// The members of hkxAnimatedVector.
hkClassMember hkxAnimatedVectorClass_Members[] = {
    { s_vectors, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, 0x0, 0x10, nullptr },
    { s_hint, nullptr, hkxAnimatedFloatHintEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};

// The members of hkxIndexBuffer.
hkClassMember hkxIndexBufferClass_Members[] = {
    { s_indexType, nullptr, hkxIndexBufferIndexTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x10, nullptr },
    { s_indices16, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0x0, 0x18, nullptr },
    { s_indices32, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, 0x0, 0x28, nullptr },
    { s_vertexBaseOffset, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x38, nullptr },
    { s_length, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x3C, nullptr },
};

// The members of hkxLight.
hkClassMember hkxLightClass_Members[] = {
    { s_type, nullptr, hkxLightLightTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0x0, 0x10, nullptr },
    { s_position, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_direction, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_color, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x40, nullptr },
    { s_angle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0x0, 0x44, nullptr },
};

// The members of hkxMaterialEffect.
hkClassMember hkxMaterialEffectClass_Members[] = {
    { s_name, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_type, nullptr, hkxMaterialEffectEffectTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x18, nullptr },
    { s_data, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};

// The members of hkxMaterialShader.
hkClassMember hkxMaterialShaderClass_Members[] = {
    { s_name, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x10, nullptr },
    { s_type, nullptr, hkxMaterialShaderShaderTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x18, nullptr },
    { s_vertexEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x20, nullptr },
    { s_geomEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x28, nullptr },
    { s_pixelEntryName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, 0x0, 0x30, nullptr },
    { s_data, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0x0, 0x38, nullptr },
};

// The members of hkxMaterialTextureStage.
hkClassMember hkxMaterialTextureStageClass_Members[] = {
    { s_texture, &hkReferencedObjectClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0x0, 0x00, nullptr },
    { s_usageHint, nullptr, hkxMaterialTextureStageTextureTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, 0x0, 0x08, nullptr },
    { s_tcoordChannel, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, nullptr },
};

// The members of hkxVertexDescriptionElementDecl.
hkClassMember hkxVertexDescriptionElementDeclClass_Members[] = {
    { s_byteOffset, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x00, nullptr },
    { s_type, nullptr, hkxVertexDescriptionElementDeclDataTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, 0x0, 0x04, nullptr },
    { s_usage, nullptr, hkxVertexDescriptionElementDeclDataUsageEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, 0x0, 0x06, nullptr },
    { s_byteStride, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0x0, 0x08, nullptr },
    { s_numElements, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0x0, 0x0C, nullptr },
};

// The members of hkxVertexFloatDataChannel.
hkClassMember hkxVertexFloatDataChannelClass_Members[] = {
    { s_perVertexFloats, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_REAL, 0, 0x0, 0x10, nullptr },
    { s_dimensions, nullptr, hkxVertexFloatDataChannelVertexFloatDimensionsEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0x0, 0x20, nullptr },
};
