// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSClearZNode, BSClearZNode::CreateClone, NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearZHeapManager, ClearZCloningProcess, InitHeap, GetMem, CopyMembers, g_clearZHeapManager, g_clearZHeapInitState, flag128, flag129, field12C, field130, unk08, unk12A, unk134: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ClearZHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                         // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested); // external: 0xcde250
};

extern ClearZHeapManager g_clearZHeapManager;    // external: 0x369a810
extern std::uint32_t     g_clearZHeapInitState;  // external: 0x369ac98

inline void* operator new(std::size_t a_size)
{
    if (g_clearZHeapInitState != 2)
    {
        g_clearZHeapManager.InitHeap(&g_clearZHeapInitState);
    }
    return g_clearZHeapManager.GetMem(a_size, 0, false);
}

struct ClearZCloningProcess;

class NiNode
{
public:
    explicit NiNode(std::uint32_t a_numChildren);  // external: 0xee1940
    virtual ~NiNode();                             // 00

    void CopyMembers(NiNode* a_dst, ClearZCloningProcess& a_process);  // external: 0xee14a0

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Scene node specialized for depth-buffer clearing that clones itself and copies NiNode members.
class BSClearZNode : public NiNode
{
public:
    BSClearZNode() : NiNode(0)
    {
        flag128 = false;
        flag129 = false;
        field130 = 100.0f;
        field12C = 283840.0f;
    }

    virtual BSClearZNode* CreateClone(ClearZCloningProcess& a_process);  // compared: 0x1563ac0

    bool          flag128;   // 128
    bool          flag129;   // 129
    std::uint16_t unk12A;    // 12A
    float         field12C;  // 12C
    float         field130;  // 130
    std::uint32_t unk134;    // 134
};
static_assert(offsetof(BSClearZNode, flag128) == 0x128, "BSClearZNode::flag128 offset");
static_assert(offsetof(BSClearZNode, flag129) == 0x129, "BSClearZNode::flag129 offset");
static_assert(offsetof(BSClearZNode, field12C) == 0x12C, "BSClearZNode::field12C offset");
static_assert(offsetof(BSClearZNode, field130) == 0x130, "BSClearZNode::field130 offset");
static_assert(sizeof(BSClearZNode) == 0x138, "BSClearZNode size");
