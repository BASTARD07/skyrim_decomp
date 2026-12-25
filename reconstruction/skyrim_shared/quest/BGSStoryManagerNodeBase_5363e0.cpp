// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_2_o2.cpp:48
// Adapted bodies: BGSStoryManagerNodeBase::InitItemImpl from the cited sibling body, an unnamed function there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5363e0 BGSStoryManagerNodeBase::InitItemImpl
#include "BGSStoryManagerNodeBase_5363e0.h"

// Replaces the stored form IDs of the parent and the previous sibling by the nodes, initialises both, and puts this node behind its sibling into the parent's list of children.
void BGSStoryManagerNodeBase::InitItemImpl()
{
    if (IsInitialized()) {
        return;
    }

    conditions.InitItem(this);
    SetInitialized(true);

    std::uint32_t parentID = parent.formID;
    std::uint32_t siblingID = previousSibling.formID;
    if (parentID != 0) {
        AddCompileIndex(parentID, GetFile(-1));
        parent.node = dynamic_cast<BGSStoryManagerBranchNode*>(LookupByID(parentID));
    }
    if (siblingID != 0) {
        AddCompileIndex(siblingID, GetFile(-1));
        previousSibling.node = dynamic_cast<BGSStoryManagerNodeBase*>(LookupByID(siblingID));
    }

    if (parent.node) {
        parent.node->InitItemImpl();
    }
    if (previousSibling.node) {
        previousSibling.node->InitItemImpl();
    }

    BGSStoryManagerBranchNode* const parentNode = parent.node;
    if (parentNode) {
        if (formType != FormType::StoryManagerEventNode) {
            constexpr std::int32_t kNoPlace = -1;
            std::int32_t index = kNoPlace;
            if (previousSibling.node) {
                for (std::uint32_t i = 0; index == kNoPlace && i < parentNode->children._size; ++i) {
                    if (previousSibling.node == parentNode->children[i]) {
                        index = i + 1;
                    }
                }
            } else if (siblingID == 0) {
                index = 0;
            }
            if (index != kNoPlace) {
                parentNode->InsertAt(this, index);
            } else {
                parentNode->Append(this);
            }
        }
    } else if (parentID == 0) {
        // NOTE: original asks here for a node without a parent, but ignores the answer.
        IsDefaultForm();
    }
}
