// Source exposure: mixed (names from the public Fallout 4 sibling decompilation; the pinned image listing, its run-time type information and its class descriptions; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141882810.cpp:20 (the two names of the class registry; no body taken)
// hkVtableClassRegistry, hkBuiltinTypeRegistry, hkbClipGenerator: EXE_RTTI STANDIN; only what this function needs is declared
// g_clipGeneratorClass: GUESS(low); that the description and the cast belong to the clip generator is guessed from the two members, which merged units of the clip generator have at the same offsets
// binding, mirroredAnimation, g_behaviorGraphClass: OBSERVED; names and offsets as in other merged units of these classes
// hkbNodeInfo, node: GUESS(low)
// getClassFromVirtualInstance, getVtableClassRegistry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot01, Slot02, Slot03, g_typeRegistry3260f70, unk00, unk58, IsNew, a_done, a_graph: GUESS(low)
// isSuperClass: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkClass_ab1720.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkClass_ab1720.h"
#include "bshavok/hkbBehaviorGraph_ad17c0.h"
#include "bshavok/hkbNodeCollector_aef720.h"

// Finds the class description of an object from its table of virtual functions.
class hkVtableClassRegistry
{
public:
    virtual ~hkVtableClassRegistry();
    virtual void           Slot01();
    virtual void           Slot02();
    virtual void           Slot03();
    virtual const hkClass* getClassFromVirtualInstance(const void* a_object) const;  // 04
};

// Holds the registries of the serialised types.
class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();
    virtual void                   Slot01();
    virtual void                   Slot02();
    virtual void                   Slot03();
    virtual void                   Slot04();
    virtual hkVtableClassRegistry* getVtableClassRegistry();  // 05
};

extern hkBuiltinTypeRegistry* g_typeRegistry3260f70;  // data at 0x3260f70
extern const hkClass          g_behaviorGraphClass;   // data at 0x325bc70
extern const hkClass          g_clipGeneratorClass;   // data at 0x325f9f0

// What the graph records about one of its nodes.
struct hkbNodeInfo
{
    std::uint8_t unk00[0x50];  // 00
    hkbNode*     node;         // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

// Plays one animation; only what it has bound while its graph is linked. The merged hkbClipGenerator_ae8210.h brings another hkbBehaviorGraph.
class hkbClipGenerator : public hkbGenerator
{
public:
    std::uint8_t                 unk48[0x58];        // 48
    hkRefPtr<hkReferencedObject> binding;            // A0
    hkRefPtr<hkReferencedObject> mirroredAnimation;  // A8
};
static_assert(offsetof(hkbClipGenerator, mirroredAnimation) == 0xA8, "hkbClipGenerator::mirroredAnimation offset");
