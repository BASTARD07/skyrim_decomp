// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraCellGrassData: EXE_RTTI
// ExtraCellGrassData::~ExtraCellGrassData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSTArrayBase, BSTArrayBase::size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GrassRefObject, GrassRefPtr, ExtraCellGrassData::grassData, ExtraCellGrassData::grassRef: GUESS(low) STANDIN
// CellGrassData: CRASHLOGGER_PDB(59818@2026.10.24); array element type
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include "../../bscore/BSTArray.h"
#include "BSExtraData_185420.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GrassRefObject
{
public:
    virtual ~GrassRefObject();

    long refCount;
};
static_assert(offsetof(GrassRefObject, refCount) == 0x08, "GrassRefObject::refCount offset");

struct GrassRefPtr
{
    ~GrassRefPtr()
    {
        GrassRefObject* obj = ptr;
        if (obj) {
            // intrusive ref-count: atomic release
            const long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0) {
                delete obj;
            }
        }
    }

    GrassRefObject* ptr;
};

struct CellGrassData;

class ExtraCellGrassData : public BSExtraData
{
public:
    ExtraCellGrassData();

    BSTArray<CellGrassData*> grassData;
    GrassRefPtr              grassRef;
};
static_assert(offsetof(ExtraCellGrassData, grassData) == 0x10, "ExtraCellGrassData::grassData offset");
static_assert(offsetof(ExtraCellGrassData, grassRef) == 0x28, "ExtraCellGrassData::grassRef offset");
static_assert(sizeof(ExtraCellGrassData) == 0x30, "ExtraCellGrassData size");
