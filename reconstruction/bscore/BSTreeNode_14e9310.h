// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; the object layout follows the committed CrashLogger-derived BSTreeNode layout
// SPDX-License-Identifier: CC0-1.0
// BSTreeNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTreeNode: CRASHLOGGER_PDB(59818@2026.10.24); 0x1B8 bytes; BSTreeNode size
// TreeArrayAllocator, TreeArraySize, TreeArray, BSLeafAnimNode, unk170, array1, array2, data, capacity, size, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The base leaf node; its destructor is out of line in the image.
class BSLeafAnimNode
{
public:
    virtual ~BSLeafAnimNode();

    std::uint8_t unk08[0x168];
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "BSLeafAnimNode size");

// The allocator half of an array; its routines are out of line in the image.
class TreeArrayAllocator
{
public:
    ~TreeArrayAllocator();
    void Deallocate();
    void* QData() const { return data; }

    void*         data;
    std::uint64_t capacity;
};

// The count half of an array; its destructor is out of line in the image.
class TreeArraySize
{
public:
    ~TreeArraySize();

    std::uint32_t size;
    std::uint32_t unk04;
};

class TreeArray : public TreeArrayAllocator, public TreeArraySize
{
public:
    ~TreeArray()
    {
        if (QData()) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(TreeArray, size) == 0x10, "array size offset");
static_assert(sizeof(TreeArray) == 0x18, "array footprint");

// A tree node is a leaf animation node with two child arrays.
class BSTreeNode : public BSLeafAnimNode
{
public:
    ~BSTreeNode() override;

    std::uint8_t unk170[0x18];
    TreeArray    array1;  // 188
    TreeArray    array2;  // 1A0
};
static_assert(offsetof(BSTreeNode, array1) == 0x188, "array1 offset");
static_assert(offsetof(BSTreeNode, array2) == 0x1A0, "array2 offset");
static_assert(sizeof(BSTreeNode) == 0x1B8, "tree node size");
