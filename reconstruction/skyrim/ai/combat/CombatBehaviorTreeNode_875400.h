// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// CombatBehaviorTreeNode, CombatBehaviorTreeNode::~CombatBehaviorTreeNode, CombatBehaviorTreeNode::GetName, CombatBehaviorTreeNode::Enter, CombatBehaviorTreeNode::Exit, CombatBehaviorTreeNode::Update, CombatBehaviorTreeNode::Abort, CombatBehaviorTreeNode::SaveGame, CombatBehaviorTreeNode::LoadGame, CombatBehaviorTreeNode::Validate, CombatBehaviorTreeNode::GetType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorTreeNode::init_childrens_parents_1407C8D40: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, CombatBehaviorThread, BGSSaveFormBuffer, BGSLoadFormBuffer: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorChildren, list, count, link10, children, childCount, operator new[]: GUESS(low); offsets read from the listing
// g_heapState_14369AC98, g_heap_14369A810, sub_140CDE250, sub_140CDE810: GUESS(low); placeholder names for the unbound targets the pack names
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString;
class CombatBehaviorThread;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class CombatBehaviorTreeNode;

// The process heap and the word that records its one-time setup. The manager object is only
// ever addressed, so it is declared as one byte.
extern std::uint32_t g_heapState_14369AC98;
extern std::uint8_t g_heap_14369A810;

void* sub_140CDE250(void* a_heap, std::uint64_t a_size, std::uint32_t a_alignment, std::uint32_t a_flags);
void sub_140CDE810(void* a_heap, std::uint32_t* a_state);

// The child list the parent walk reads: the entries and how many there are.
struct CombatBehaviorChildren
{
    CombatBehaviorTreeNode** list;  // 00
    std::uint8_t unk08[0x8];         // 08
    std::uint32_t count;            // 10
};

// The process array allocator. Its body is inlined at the call site, which is why the checked
// multiply for the element count sits in the caller.
inline void* operator new[](std::size_t a_size)
{
    if (g_heapState_14369AC98 != 2)
    {
        sub_140CDE810(&g_heap_14369A810, &g_heapState_14369AC98);
    }
    return sub_140CDE250(&g_heap_14369A810, a_size, 0, 0);
}

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();  // 00
    virtual const BSFixedString& GetName();  // 01
    virtual void Enter( CombatBehaviorThread* a_thread);  // 02
    virtual void Exit( CombatBehaviorThread* a_thread);  // 03
    virtual void Update(CombatBehaviorThread* a_thread);  // 04
    virtual void Abort(CombatBehaviorThread* a_thread);  // 05
    virtual void SaveGame( CombatBehaviorThread* a_thread, BGSSaveFormBuffer* a_saveGameBuffer);  // 06
    virtual void LoadGame( CombatBehaviorThread* a_thread, BGSLoadFormBuffer* a_loadGameBuffer);  // 07
    virtual bool Validate( const CombatBehaviorTreeNode* a_node);  // 08
    virtual const BSFixedString& GetType() = 0;  // 09
    void init_childrens_parents_1407C8D40(CombatBehaviorChildren* a_children);  // compared: 0x875400

    std::uint8_t unk08[0x8];            // 08
    CombatBehaviorTreeNode* link10;     // 10
    CombatBehaviorTreeNode** children;  // 18
    std::uint32_t childCount;           // 20
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");
