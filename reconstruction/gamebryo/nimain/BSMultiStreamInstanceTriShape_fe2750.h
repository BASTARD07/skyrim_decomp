// Source exposure: mixed (pinned image listing and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header gamebryo/nimain/BSInstanceTriShape.h for BSInstanceTriShape.
// BSMultiStreamInstanceTriShape, BeginAddingInstances: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiStreamInstanceTriShape::BeginAddingInstances: CRASHLOGGER_PDB(59818@2026.10.24)
// groupAlloc, instanceCount, instanceSize: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); field names from the CrashLogger layout, offsets from the listing
// NiRTTI, NiObject, NiCloningProcess, NiCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "gamebryo/nimain/BSInstanceTriShape.h"

class NiRTTI;
class NiObject;
class NiCloningProcess;
class NiCullingProcess;

class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    virtual ~BSMultiStreamInstanceTriShape();  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void OnVisible(NiCullingProcess& a_process);  // 34
    virtual void Unk_37(void);  // 37
    virtual void BeginAddingInstances(std::uint32_t a_numFloatsPerInstance);  // 38
    virtual void AddInstances(std::uint32_t a_numFloatsPerInstance, std::uint16_t& a_instanceData);  // 39
    virtual void DoneAddingInstances(void* a_instances);  // 3A
    virtual bool GetIsAddingInstances();  // 3B
    virtual std::uint32_t AddGroup(std::uint32_t a_numInstances, std::uint16_t& a_instanceData, std::uint32_t a_arg3, float a_arg4);  // 3C
    virtual void RemoveGroup(std::uint32_t a_numInstance);  // 3D

    std::uint8_t  unk160[0x28];  // 160
    void*         groupAlloc;    // 188
    std::uint32_t instanceCount; // 190
    std::uint32_t instanceSize;  // 194
    std::uint32_t activeGroupCount; // 198
    std::uint32_t unk19C;        // 19C
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, groupAlloc) == 0x188, "groupAlloc offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceCount) == 0x190, "instanceCount offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceSize) == 0x194, "instanceSize offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");
