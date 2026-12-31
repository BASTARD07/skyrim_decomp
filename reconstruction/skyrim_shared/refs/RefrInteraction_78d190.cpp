// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the merged headers included or named below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_d_o2.cpp:597
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78d190 RefrInteraction::LoadGame
// Adapted bodies: RefrInteraction::LoadGame, LoadActorHandle and LoadRefHandle from the sibling body above (CC0-1.0)
#include "RefrInteraction_78d190.h"

// Reads a form ID and gives the handle of that actor; an actor that nothing holds has the null one.
inline BSPointerHandle<Actor> LoadActorHandle(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    Actor*                 loaded = dynamic_cast<Actor*>(LookupByID(formID));
    BSPointerHandle<Actor> created;
    if (loaded && (loaded->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        created.handle = g_invalidHandle219e55c;
        return created;
    }
    CreateRefHandle17e4b0(created, loaded);
    return created;
}

// The same for any reference.
inline BSPointerHandle<TESObjectREFR> LoadRefHandle(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    TESObjectREFR*                 loaded = dynamic_cast<TESObjectREFR*>(LookupByID(formID));
    BSPointerHandle<TESObjectREFR> created;
    if (loaded && (loaded->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        created.handle = g_invalidHandle219e55c;
        return created;
    }
    CreateRefHandle17e640(created, loaded);
    return created;
}

// Reads an interaction from a saved game and gives it to its actor.
void RefrInteraction::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    constexpr std::uint32_t kMemContextInteraction = 0x68;
    constexpr std::uint8_t  kFirstVersionWithSync = 9;

    AutoMemContext  context(kMemContextInteraction);
    INTERACT_METHOD method;
    a_buffer->LoadDataEndian(&method, sizeof(method), sizeof(method));
    // NOTE: original takes a share of its own before the pointer the manager returns gives up its one.
    BSTSmartPointer<RefrInteraction> interaction(InteractionFactoryManager::Create(method).get());

    BSPointerHandle<Actor>         actorHandle = LoadActorHandle(a_buffer);
    BSPointerHandle<TESObjectREFR> targetHandle = LoadRefHandle(a_buffer);
    bool                           isSynced = true;
    if (a_buffer->GetVersion() >= kFirstVersionWithSync) {
        a_buffer->LoadDataEndian(&isSynced, sizeof(isSynced), sizeof(isSynced));
    }

    if (interaction && interaction->LoadGameImpl(a_buffer) && actorHandle.handle && targetHandle.handle) {
        interaction->synced = isSynced;
        RefrInteraction& loaded = *interaction;
        loaded.handle14 = actorHandle;
        loaded.handle10 = targetHandle;
        BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> actorPtr(actorHandle);
        if (actorPtr) {
            actorPtr->extraList.SetInteractionData(interaction);
        }
    }
}
