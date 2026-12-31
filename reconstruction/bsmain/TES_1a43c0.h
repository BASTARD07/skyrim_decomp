// Source exposure: mixed (FNV sibling; Fallout 3 sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none known. The origin check reports DecRefCount and the NiPointer destructor as similar to the sibling bodies cited below (CC0-1.0); they were written from the pinned image listing. NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32; NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827; NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer is in the included gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, NiNode, NiAVObject, NiObject: EXE_RTTI
// NiRTTI, GetRTTI, AsNode, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::CountDescendantsOfType, NiRTTI_Counted331c660, IsOfType, typeName, parentType, childCapacity, childCount, gap18, gap110: GUESS(low)
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiPointer.h"

struct NiRTTI
{
    const char*   typeName;
    // 08
    const NiRTTI* parentType;
};

// Guess: the runtime type record of the kind of object this walk counts.
extern const NiRTTI NiRTTI_Counted331c660;

class NiNode;

class NiObject : public NiRefObject
{
public:
    // 02
    virtual const NiRTTI* GetRTTI() const;
    // 03
    virtual NiNode*       AsNode();

    // True when the runtime type is the given type or derives from it.
    bool IsOfType(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->parentType) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t gap10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t  gap110;
    // 118
    NiAVObject**   children;
    // 120
    std::uint16_t  childCapacity;
    // 122
    std::uint16_t  childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "child count of a node");

class TES
{
public:
    // Guess: counts the objects of one runtime type below a node.
    std::int32_t CountDescendantsOfType(NiNode* node);
};
