// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_2_o2.cpp:48
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TestBit, a_flags, a_bit: GUESS(low)
// BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::Flags, BGSStoryManagerNodeBase::Flags::nodeFlags, BGSStoryManagerNodeBase::Flags::questFags, BGSStoryManagerNodeBase::InitItemImpl, BGSStoryManagerNodeBase::QConditions, BGSStoryManagerNodeBase::parent, BGSStoryManagerNodeBase::previousSibling, BGSStoryManagerNodeBase::maxQuests, BGSStoryManagerNodeBase::flags, BGSStoryManagerNodeBase::conditions, BGSStoryManagerBranchNode, BGSStoryManagerBranchNode::children: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in the merged BGSStoryManagerNodeBase.h
// GetFile, AddCompileIndex, IsDefaultForm: CRASHLOGGER_PDB(59818@2026.10.24); there members of TESForm and TESCondition
// LookupFormByID, SetFormInitialized, BGSStoryManagerBranchNode::Function535660, StoredNode, StoredNode::node, StoredNode::formID, a_form, a_index, a_formID, a_file, a_child, a_unk4, a_initialized, kFirst, kLast, kInitializedBit, kEventNodeType: GUESS(low)
// From the included headers, labelled there: TESForm (skyrim_shared/forms/TESForm.h); BSTArray (bscore/BSTArray_3c39c0.h); BGSStoryManagerTreeForm, TESCondition (skyrim_shared/quest/BGSStoryManagerTreeForm_3d0780.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/quest/BGSStoryManagerTreeForm_3d0780.h"

// Members of TESForm that the shared header does not declare, written as free functions.
TESFile* GetFile(const TESForm* a_form, std::int32_t a_index);          // callee at 0x1e5ae0
void     AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);     // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                        // callee at 0x1e5860
void     SetFormInitialized(TESForm* a_form, bool a_initialized);       // callee at 0x1e60b0
bool     IsDefaultForm(const TESForm* a_form);                          // callee at 0x1e6620

// Whether one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// A link to another node: the file gives its form ID, which is replaced by the node when the form is initialised.
template <class T>
union StoredNode
{
    T*            node;
    std::uint32_t formID;
};

class BGSStoryManagerBranchNode;

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    struct Flags
    {
        std::uint16_t nodeFlags;  // 0
        std::uint16_t questFags;  // 2
    };

    static constexpr std::uint32_t kInitializedBit = 3;
    // The type of the event nodes, the roots of the tree.
    static constexpr FormType kEventNodeType = static_cast<FormType>(0x72);

    ~BGSStoryManagerNodeBase() override;    // 00
    void          InitItemImpl() override;  // 13
    TESCondition* QConditions() override;   // 3D

    StoredNode<BGSStoryManagerBranchNode> parent;           // 28
    StoredNode<BGSStoryManagerNodeBase>   previousSibling;  // 30
    std::uint32_t                         maxQuests;        // 38
    Flags                                 flags;            // 3C
    TESCondition                          conditions;       // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    static constexpr std::int32_t kFirst = 0;
    static constexpr std::int32_t kLast = -1;

    ~BGSStoryManagerBranchNode() override;  // 00

    void Function535660(BGSStoryManagerNodeBase* a_child, std::int32_t a_index, bool a_unk4);  // callee at 0x535660, guess: puts the child at the index

    // Puts the child behind all others.
    void Append(BGSStoryManagerNodeBase* a_child) { Function535660(a_child, kLast, false); }

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode size");
