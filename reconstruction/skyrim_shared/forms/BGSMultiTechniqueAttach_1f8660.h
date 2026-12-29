// Source exposure: mixed (class names and bases from the image's RTTI; community declarations; the pinned image listing; skyrim/magic/ActorMagicCaster_5c08e0.h, bscore/BSTArray_301750.h and unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSMultiTechniqueAttach::ActionPolicy, BGSMultiTechniqueAttach::DetachPolicy, BSAttachTechniques::BSAttachTechnique: EXE_RTTI
// BGSAttachTechniquesUtil, ProcessTechniquesFunctor, DetachTechniquesFunctor: EXE_RTTI
// ActionPolicySlot01, FunctorSlot01, ProcessTechniques, AttachedObjectArray, a_objects, a_input, a_functor, a_technique, a_object, ReplaceAttachedArt, reference, root, rootReference, item, object, detach, node, allBack: GUESS(low)
// SetAttachedArt: GUESS(low); the merged unit of this callee declares it as ObjectHolder1f8bc0::SetObject(NiAVObject*), a member of a class that stands in for AttachTechniqueInput
// AttachTechniqueInput, attachedArt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim/magic/ActorMagicCaster_5c08e0.h, labelled there
// NiNode: from gamebryo/nimain/NiAVObject_193770.h, labelled there
// NiPointer: from skyrim/magic/ActorMagicCaster_5c08e0.h, labelled there
// BSTArray, BSTArray::Clear, size, _size: from bscore/BSTArray_301750.h, labelled there
// BGSMultiTechniqueAttach: from unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim/magic/ActorMagicCaster_5c08e0.h"
#include "../../unmapped/support/BGSMultiTechniqueAttach_1f7d20.h"

namespace BSAttachTechniques
{
    class BSAttachTechnique;
}

namespace BGSAttachTechniquesUtil
{
    // What is done with every technique that belongs to the attached object.
    struct ProcessTechniquesFunctor
    {
        virtual ~ProcessTechniquesFunctor() {}  // 00
        virtual bool FunctorSlot01(BSAttachTechniques::AttachTechniqueInput& a_input, BSAttachTechniques::BSAttachTechnique* a_technique) = 0;  // 01
    };

    // Lets the technique detach.
    struct DetachTechniquesFunctor : public ProcessTechniquesFunctor
    {
        ~DetachTechniquesFunctor() override {}  // 00
        bool FunctorSlot01(BSAttachTechniques::AttachTechniqueInput& a_input, BSAttachTechniques::BSAttachTechnique* a_technique) override;  // 01
    };

    // guess: gives the techniques of the attached object to the functor, one after the other.
    void ProcessTechniques(BSAttachTechniques::AttachTechniqueInput& a_input, ProcessTechniquesFunctor& a_functor);  // callee at 0x1f6390
}

// Makes an object the attached one.
void SetAttachedArt(BSAttachTechniques::AttachTechniqueInput& a_input, NiAVObject* a_object);  // callee at 0x1f8bc0

// Does what SetAttachedArt does, inline.
// NOTE: original holds the attached art as any scene object; the merged AttachTechniqueInput holds it as a node, hence the cast.
inline void ReplaceAttachedArt(BSAttachTechniques::AttachTechniqueInput& a_input, NiAVObject* a_object)
{
    NiPointer<NiAVObject> reference(a_object);
    a_input.attachedArt = static_cast<NiNode*>(reference.get());
}

using AttachedObjectArray = BSTArray<NiPointer<NiAVObject>>;

// The step that differs between attaching and detaching.
class BGSMultiTechniqueAttach::ActionPolicy
{
public:
    virtual ~ActionPolicy();  // 00
    virtual bool ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) = 0;  // 01
};

class BGSMultiTechniqueAttach::DetachPolicy : public BGSMultiTechniqueAttach::ActionPolicy
{
public:
    ~DetachPolicy() override;  // 00

    // Detaches the techniques of every object of the list and gives the object back to the attached node; empties the list.
    // Tells whether the node then has as many children as the list had objects.
    bool ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) override;  // 01; compared: 0x1f8660
};
