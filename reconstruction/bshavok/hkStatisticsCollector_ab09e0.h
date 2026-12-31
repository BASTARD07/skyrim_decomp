// Source exposure: mixed (CrashLogger PDB names and layout through bshavok/hkClass.h; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/HeapAllocator_aa9540.h, bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, AddChunk, AddString, GetObjectSize, AddObject, AddClassObject: GUESS(low); offsets and sizes are from the listing
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24); through bshavok/hkClass.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass.h"
#include "HeapAllocator_aa9540.h"

class hkStringPtr;

class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);

    void         AddString(const char* a_name, const hkStringPtr& a_text);
    std::int32_t GetObjectSize(const void* a_object);  // callee at 0xab06c0
    void         AddObject(const void* a_object, std::int32_t a_flags);
    void         AddClassObject(const hkClass* a_class, const void* a_object, std::int32_t a_flags);
};
