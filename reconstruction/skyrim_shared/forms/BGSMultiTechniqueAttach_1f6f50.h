// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling sources named by the origin check only, not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollermanager.cpp:1411 resembles operator== (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140400080.cpp:228 resembles operator== (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141da0000_5_f4_mbstarray.cpp:88 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. operator== follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:241 (operator==), MIT; that body was not opened.
// BGSMultiTechniqueAttach, BGSMultiTechniqueAttach::ActionPolicy, BGSMultiTechniqueAttach::DetachPolicy, BSAttachTechniques::BSAttachTechnique, NiAVObject, NiNode: EXE_RTTI STANDIN; partial views
// BSAttachTechniques::AttachTechniqueInput, Clear, current3DRoot, attachedArt, attachPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/magic/ActorMagicCaster_5c08e0.h
// Func2: CRASHLOGGER_PDB(59818@2026.10.24); the name of this slot in the merged skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h
// TechniqueSlot01, TechniqueSlot03, ActionPolicySlot01, AttachedObjects, attached, unk1C, a_input, a_objects, a_left, a_right, a_key, hash: GUESS(low)
// HashKey: GUESS(low); the name that the map of the merged BSTHashMap4b6800.h looks for
// BSTArray, BSTHashMap4b6800, CRC32Calculator, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTHashMap4b6800.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

// The classes of the merged BGSMultiTechniqueAttach_1f8660.h and FreeFunction_1f7180.h are declared again here: those headers have
// the map as bytes or without a lookup, and another array class.
class NiAVObject : public NiRefObject
{
};

class NiNode;

inline bool operator==(const NiPointer<NiAVObject>& a_left, const NiPointer<NiAVObject>& a_right) { return a_left.get() == a_right.get(); }

// The hash of an object is that of its address.
inline std::uint32_t HashKey(const NiPointer<NiAVObject>& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.get()));
    return hash;
}

namespace BSAttachTechniques
{
    // What is attached to which model.
    struct AttachTechniqueInput
    {
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiPointer<NiNode>     current3DRoot;  // 08
        NiPointer<NiAVObject> attachedArt;    // 10
        std::uint32_t         attachPoint;    // 18
        std::uint32_t         unk1C;          // 1C
    };
    static_assert(offsetof(AttachTechniqueInput, attachedArt) == 0x10, "AttachTechniqueInput::attachedArt offset");

    class BSAttachTechnique
    {
    public:
        virtual ~BSAttachTechnique();                                 // 00
        virtual bool TechniqueSlot01(AttachTechniqueInput& a_input);  // 01
        virtual bool Func2(AttachTechniqueInput& a_input);            // 02
        virtual bool TechniqueSlot03(AttachTechniqueInput& a_input);  // 03
    };
}

// The objects that one technique attached. Releases them when it goes away; the destructor of the merged array leaves that to its owner.
class AttachedObjects : public BSTArray<NiPointer<NiAVObject>, BSTArrayHeapAllocator>
{
public:
    ~AttachedObjects()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            Free();
            iSize = 0;
        }
    }
};

// Attaches the parts of an art object one by one and remembers them by the art object.
class BGSMultiTechniqueAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    // The step that differs between attaching and detaching.
    class ActionPolicy
    {
    public:
        virtual ~ActionPolicy() {}  // 00
        virtual bool ActionPolicySlot01(AttachedObjects*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) = 0;  // 01
    };

    class DetachPolicy : public ActionPolicy
    {
    public:
        ~DetachPolicy() override {}  // 00
        // Tells whether every object was given back.
        bool ActionPolicySlot01(AttachedObjects*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) override;  // 01; callee at 0x1f8660
    };

    // Detaches what was attached for the art object of the input.
    bool Func2(BSAttachTechniques::AttachTechniqueInput& a_input) override;  // 02; compared: 0x1f6f50

    BSTHashMap4b6800<NiPointer<NiAVObject>, AttachedObjects*> attached;  // 08
};
static_assert(offsetof(BGSMultiTechniqueAttach, attached) == 0x08, "BGSMultiTechniqueAttach::attached offset");
static_assert(sizeof(BGSMultiTechniqueAttach) == 0x38, "BGSMultiTechniqueAttach size");
