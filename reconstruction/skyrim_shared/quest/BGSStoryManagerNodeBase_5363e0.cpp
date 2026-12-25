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
    if (TestBit(formFlags, kInitializedBit)) {
        return;
    }

    conditions.InitItem(this);
    SetFormInitialized(this, true);

    std::uint32_t parentID = parent.formID;
    std::uint32_t siblingID = previousSibling.formID;
    if (parentID != 0) {
        AddCompileIndex(parentID, GetFile(this, -1));
        parent.node = dynamic_cast<BGSStoryManagerBranchNode*>(LookupFormByID(parentID));
    }
    if (siblingID != 0) {
        AddCompileIndex(siblingID, GetFile(this, -1));
        previousSibling.node = dynamic_cast<BGSStoryManagerNodeBase*>(LookupFormByID(siblingID));
    }

    if (parent.node) {
        parent.node->InitItemImpl();
    }
    if (previousSibling.node) {
        previousSibling.node->InitItemImpl();
    }

    BGSStoryManagerBranchNode* const parentNode = parent.node;
    if (parentNode) {
        if (formType != kEventNodeType) {
            std::int32_t index = BGSStoryManagerBranchNode::kLast;
            if (previousSibling.node) {
                for (std::uint32_t i = 0; index == BGSStoryManagerBranchNode::kLast && i < parentNode->children._size; ++i) {
                    if (previousSibling.node == parentNode->children[i]) {
                        index = i + 1;
                    }
                }
            } else if (siblingID == 0) {
                index = BGSStoryManagerBranchNode::kFirst;
            }
            // NOTE: original keeps two calls, one for a node without a known place and one for an index, as the cited sibling body does
            if (index == BGSStoryManagerBranchNode::kLast) {
                parentNode->Append(this);
            } else {
                parentNode->Function535660(this, index, false);
            }
        }
    } else if (parentID == 0) {
        // NOTE: original asks here for a node without a parent, but ignores the answer.
        IsDefaultForm(this);
    }
}
