// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_2_o2.cpp:48
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TestBit, a_flags, a_bit: GUESS(low)
// BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::Flags, BGSStoryManagerNodeBase::Flags::nodeFlags, BGSStoryManagerNodeBase::Flags::questFags, BGSStoryManagerNodeBase::InitItemImpl, BGSStoryManagerNodeBase::QConditions, BGSStoryManagerNodeBase::parent, BGSStoryManagerNodeBase::previousSibling, BGSStoryManagerNodeBase::maxQuests, BGSStoryManagerNodeBase::flags, BGSStoryManagerNodeBase::conditions, BGSStoryManagerBranchNode, BGSStoryManagerBranchNode::children, BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::QChildCount, BGSStoryManagerTreeForm::GetChild, BGSStoryManagerTreeForm::QConditions, BGSStoryManagerTreeForm::AcceptVisitor, BGSStoryManagerTreeForm::lastVisitorID, BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::VisitControl, TESCondition, TESCondition::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in the merged BGSStoryManagerNodeBase.h
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to its storage as in the merged BGSStoryManagerBranchNode.h
// GetFile, AddCompileIndex, TESCondition::InitItem, IsDefaultForm: CRASHLOGGER_PDB(59818@2026.10.24); there members of TESForm and TESCondition
// LookupFormByID, SetFormInitialized, BGSStoryManagerBranchNode::Function535660, StoredNode, StoredNode::node, StoredNode::formID, a_form, a_index, a_formID, a_file, a_owner, a_child, a_unk4, a_initialized, kFirst, kLast, kInitializedBit, kEventNodeType, BGSStoryManagerTreeForm::unk24: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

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

class BGSStoryManagerTreeVisitor
{
public:
    enum class VisitControl : std::int32_t
    {
    };
};

class TESCondition
{
public:
    void InitItem(TESForm* a_owner);  // callee at 0x4a6940

    void* head;  // 00
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    ~BGSStoryManagerTreeForm() override;  // 00

    virtual std::uint32_t                            QChildCount() const;                                       // 3B
    virtual BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const;                       // 3C
    virtual TESCondition*                            QConditions() = 0;                                         // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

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
