// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger layouts, sibling symbol map, Fallout 4 sibling source through hkArrayOps.h and sibling similarity references through the shared mesh header).
// Code origin: adapted from 0x10aa4c0 (reconstruction/bshavok/FreeFunction_10aa4c0.cpp); written from the pinned image listing.
// Chunk, hkArray, ReserveMeshArray, DestroyRange, ConstructRange, hkArrayOps: declared and labelled in the included mesh and array headers.
// _data, _size, CopyElements: declared and labelled in the included mesh and array headers.
// CopyChunks, a_target, a_source, a_count: GUESS(low); the destination owns the copied chunks.
#pragma once

#include "bshavok/bhkCompressedMeshShapeData_10a6150.h"
#include "bshavok/hkArrayOps.h"

void CopyChunks(hkArray<Chunk>& a_target, const Chunk* a_source, int a_count);
