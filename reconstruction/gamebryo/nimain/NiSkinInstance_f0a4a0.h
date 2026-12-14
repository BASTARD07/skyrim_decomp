// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names and sibling sources through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiSkinInstance, NiSkinInstance::Create, NiSkinInstance::~NiSkinInstance, NiSkinInstance::GetRTTI, NiSkinInstance::CreateClone, NiSkinInstance::LoadBinary, NiSkinInstance::LinkObject, NiSkinInstance::RegisterStreamables, NiSkinInstance::SaveBinary, NiSkinInstance::IsEqual, NiSkinInstance::PostLinkObject, NiSkinInstance::Unk_25, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// Instance: SYMBOLS(fo4-pdb)
// unknown10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/NiObject.h"

class NiSkinInstance : public NiObject
{
public:
    // Allocates an instance from the process memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSkinInstance();
    virtual ~NiSkinInstance();  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual void Unk_25(void);  // 25

    static NiSkinInstance* Create();  // compared: 0xf0a4a0

    std::uint8_t unknown10[0x78];  // 10
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");
