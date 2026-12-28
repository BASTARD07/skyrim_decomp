// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14014eba0.cpp:30
// TESContainer, pContainerObjectsA, uiNumContainerObjects, AddObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_fileEntry: GUESS(low) STANDIN
// CONTAINER_OBJECT_FILE, ContainerObject, ContainerSlot1e0610, kContainerMemoryContext: declared in skyrim_shared/forms/ContainerObject_1e0610.h, labelled there
// MemoryManager, ScopedCtx_147420: declared in bscore/MemoryManager.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "ContainerObject_1e0610.h"

class TESContainer
{
public:
    virtual ~TESContainer();  // 00

    ContainerObject* AddObject(CONTAINER_OBJECT_FILE* a_fileEntry);

    ContainerSlot1e0610* pContainerObjectsA;     // 08
    std::uint32_t        uiNumContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, uiNumContainerObjects) == 0x10, "uiNumContainerObjects offset");
