// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESPackage, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::SaveGame, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection, BGSIdleCollection::~BGSIdleCollection, BGSIdleCollection::InitializeDataComponent, BGSIdleCollection::ClearDataComponent, BGSIdleCollection::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::Function498450: GUESS(low)
// idleCollection, unknown20, unknown50, MemoryManager, MemoryManager::unknown00, MemoryManager::state, g_memoryManager, EnsureInit, Allocate: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class Actor;

struct MemoryManager
{
    std::uint8_t unknown00[0x488];
    std::uint32_t state;  // 488
};
extern MemoryManager g_memoryManager;

void EnsureInit(MemoryManager* a_manager, std::uint32_t* a_state);
void* Allocate(MemoryManager* a_manager, std::uint32_t a_size, std::uint32_t a_arg3, std::uint32_t a_arg4);

class BGSIdleCollection : public BaseFormComponent
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManager.state != 2) {
            EnsureInit(&g_memoryManager, &g_memoryManager.state);
        }
        return Allocate(&g_memoryManager, static_cast<std::uint32_t>(a_size), 0, 0);
    }

    BGSIdleCollection();
    ~BGSIdleCollection() override;              // 00
    void InitializeDataComponent() override;    // 01
    void ClearDataComponent() override;         // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t idleFlags;    // 08
    std::int8_t idleCount;     // 09
    std::uint16_t unknown0A;    // 0A
    std::uint32_t unknown0C;    // 0C
    void* idles;               // 10
    float timerCheckForIdle;   // 18
    std::uint32_t unknown1C;    // 1C
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

class TESPackage : public TESForm
{
public:
    virtual ~TESPackage() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual std::uint32_t GetRefCount() const ;  // 2D
    virtual const char* GetObjectTypeName() const ;  // 39
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);  // 3B
    virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);  // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);  // 3E
    virtual bool IsPackageOwner(Actor* a_actor);  // 3F
    void Function498450(BaseFormComponent* a_rhs);  // compared: 0x498450

    std::uint8_t unknown20[0x28];  // 20
    BGSIdleCollection* idleCollection;  // 48
    std::uint8_t unknown50[0x90];  // 50
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
