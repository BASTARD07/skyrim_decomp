// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTree, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// NodeArray, NodeArrayStorage, NodeArrayBase, NodeArrayFunctor, NameInit, TreeNode874040, AssignName, AppendIndex, PushBack, Slot00, Slot01, Slot02, data, capacity, unk0C, size, unk04, array, unk00, name, nodes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;  // 00

    explicit BSFixedString(const char* a_str);              // external: 0xeb0f90
    BSFixedString& AssignName(const BSFixedString& a_rhs);  // external: 0xeb1250
    ~BSFixedString();                                       // external: 0xeb1100
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

struct TreeNode874040
{
    std::uint8_t unk00[0x8];  // 00
    BSFixedString name;       // 08
};
static_assert(offsetof(TreeNode874040, name) == 0x8, "TreeNode874040::name offset");

struct NodeArrayFunctor
{
    virtual bool Slot00(std::uint32_t a_capacity, std::uint32_t a_elemSize);  // 00
    virtual bool Slot01(std::uint32_t a_oldCap, std::uint32_t a_newCap,
                        std::uint32_t a_oldSize, std::uint32_t a_newSize,
                        std::uint32_t a_elemSize);                            // 08
    virtual void Slot02();                                                    // 10
    virtual ~NodeArrayFunctor() {}                                            // external: 0x10fd00

    void* array;  // 08

    explicit NodeArrayFunctor(void* a_array)
        : array(a_array)
    {
    }
};
static_assert(sizeof(NodeArrayFunctor) == 0x10, "NodeArrayFunctor size");

class NodeArrayStorage
{
public:
    NodeArrayStorage();   // external: 0xce0cb0
    ~NodeArrayStorage();  // external: 0xce0f30

    TreeNode874040** data;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NodeArrayStorage) == 0x10, "NodeArrayStorage size");

class NodeArrayBase
{
public:
    NodeArrayBase();  // external: 0xce0970
    std::uint32_t AppendIndex(NodeArrayFunctor&& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // external: 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(NodeArrayBase) == 0x8, "NodeArrayBase size");

class NodeArray : public NodeArrayStorage, public NodeArrayBase
{
public:
    void PushBack(TreeNode874040* const& a_node)
    {
        const std::uint32_t index = AppendIndex(NodeArrayFunctor(this), capacity, sizeof(TreeNode874040*));
        if (index != 0xFFFFFFFFu) {
            TreeNode874040** dst = data;
            dst[static_cast<std::size_t>(index)] = a_node;
        }
    }

    NodeArray() {}

    ~NodeArray();  // external: 0x874420
};
static_assert(sizeof(NodeArray) == 0x18, "NodeArray size");

class NameInit
{
public:
    NameInit(const char* a_name, TreeNode874040* a_node)
    {
        a_node->name.AssignName(BSFixedString(a_name));
    }
};

class CombatBehaviorTree : public NameInit
{
public:
    CombatBehaviorTree(const char* a_name, TreeNode874040* a_node);  // compared: 0x874040

    NodeArray nodes;  // 00
};
static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree size");
