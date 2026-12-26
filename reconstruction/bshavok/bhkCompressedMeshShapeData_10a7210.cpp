// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names, a sibling source and the pinned image listing, some of them through bshavok/bhkCompressedMeshShapeData_10a7c20.h, bshavok/hkPointToPathConstraintCinfo_1103930.h, bshavok/hkQsTransform.h and bshavok/hkStringPtr_aa7850.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted (WriteValues, from the sibling body cited below); the rest is an original reconstruction from the pinned image listing.
// 0x10a7210 bhkCompressedMeshShapeData::SaveBinary
// CI hash: 0x10a7210 ?SaveBinary@bhkCompressedMeshShapeData@@UEAAXAEAVNiStream@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:196 (WriteValue, CC0-1.0; through hkPointToPathConstraintCinfo_1103930.h)
// Adapted bodies: WriteValues, the run-of-values form of WriteValue in hkPointToPathConstraintCinfo_1103930.h
#include "bhkCompressedMeshShapeData_10a7210.h"

// Writes the settings and the bounds, then every array as its length followed by its elements.
void bhkCompressedMeshShapeData::SaveBinary(NiStream& a_stream)
{
    WriteValue(a_stream.oStr, bitsPerIndex);
    WriteValue(a_stream.oStr, bitsPerWIndex);
    WriteValue(a_stream.oStr, wIndexMask);
    WriteValue(a_stream.oStr, indexMask);
    WriteValue(a_stream.oStr, error);
    WriteValue(a_stream.oStr, boundsMin);
    WriteValue(a_stream.oStr, boundsMax);
    WriteValue(a_stream.oStr, weldingType);
    WriteValue(a_stream.oStr, materialType);
    SaveArray(a_stream, materials);
    SaveShortArray(a_stream, materials16);
    SaveByteArray(a_stream, materials8);

    WriteValue(a_stream.oStr, meshMaterials.getSize());
    for (std::int32_t i = 0; i < meshMaterials.getSize(); ++i) {
        WriteValue(a_stream.oStr, meshMaterials.data[i].materialID);
        WriteValue(a_stream.oStr, meshMaterials.data[i].filterInfo);
    }

    WriteValue(a_stream.oStr, namedMaterials.getSize());
    for (std::int32_t i = 0; i < namedMaterials.getSize(); ++i) {
        a_stream.SaveCString(namedMaterials.data[i].name.Text());
        WriteValue(a_stream.oStr, namedMaterials.data[i].filterInfo);
    }

    WriteValue(a_stream.oStr, transforms.getSize());
    for (std::int32_t i = 0; i < transforms.getSize(); ++i) {
        WriteValue(a_stream.oStr, transforms.data[i].translation);
        WriteValue(a_stream.oStr, transforms.data[i].rotation);
    }

    SaveVectors(a_stream, bigVertices);

    WriteValue(a_stream.oStr, bigTriangles.getSize());
    for (std::int32_t i = 0; i < bigTriangles.getSize(); ++i) {
        WriteValue(a_stream.oStr, bigTriangles.data[i].a);
        WriteValue(a_stream.oStr, bigTriangles.data[i].b);
        WriteValue(a_stream.oStr, bigTriangles.data[i].c);
        WriteValue(a_stream.oStr, bigTriangles.data[i].material);
        WriteValue(a_stream.oStr, bigTriangles.data[i].weldingInfo);
    }

    WriteValue(a_stream.oStr, chunks.getSize());
    for (std::int32_t i = 0; i < chunks.getSize(); ++i) {
        WriteValue(a_stream.oStr, chunks.data[i].offset);
        WriteValue(a_stream.oStr, chunks.data[i].materialInfo);
        WriteValue(a_stream.oStr, chunks.data[i].reference);
        WriteValue(a_stream.oStr, chunks.data[i].transformIndex);
        SaveShortArray(a_stream, chunks.data[i].vertices);
        SaveShortArray(a_stream, chunks.data[i].indices);
        SaveShortArray(a_stream, chunks.data[i].stripLengths);
        SaveShortArray(a_stream, chunks.data[i].weldingInfo);
    }

    WriteValue(a_stream.oStr, convexPieces.getSize());
    for (std::int32_t i = 0; i < convexPieces.getSize(); ++i) {
        WriteValue(a_stream.oStr, convexPieces.data[i].offset);
        WriteValue(a_stream.oStr, convexPieces.data[i].reference);
        WriteValue(a_stream.oStr, convexPieces.data[i].transformIndex);
        SaveShortArray(a_stream, convexPieces.data[i].vertices);
        SaveArray(a_stream, convexPieces.data[i].faceVertices);
        SaveShortArray(a_stream, convexPieces.data[i].faceOffsets);
    }
}
