// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFlattenedBoneTree, NiNode: EXE_RTTI
// BSFlattenedBoneTree::~BSFlattenedBoneTree, NiNode::~NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data, NiNode::unk008, BSFlattenedBoneTree::boneCount, BSFlattenedBoneTree::pad12C, BSFlattenedBoneTree::bones, BSFlattenedBoneTree::unk138, BSFlattenedBoneTree::unk140, BoneTreeNode::unk00, BoneTreeNode::name, Unk140::~Unk140, Unk140::unk00: GUESS(low)
// g_memoryManagerState369ac98, g_memoryManager369a810, MemoryManager, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseAlignedBlockToPool, pool, state, block, aligned: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns an aligned block to the shared pool, setting the pool up on first use.
inline void ReleaseAlignedBlockToPool(void* block)
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, true);
}

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class NiNode
{
public:
    virtual ~NiNode();  // out of line

    std::uint8_t unk008[0x120];  // 008
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFlattenedBoneTree : public NiNode
{
public:
    // BoneTreeNode: GUESS(low) STANDIN; a 0x80-byte bone record whose only owned member is its name
    struct BoneTreeNode
    {
        std::uint8_t unk00[0x78];  // 00
        BSFixedString name;        // 78
    };
    static_assert(sizeof(BoneTreeNode) == 0x80, "BoneTreeNode size");

    // Unk140: GUESS(low) STANDIN; a member destroyed out of line
    class Unk140
    {
    public:
        ~Unk140();  // out of line

        std::uint8_t unk00[0x28];  // 00
    };

    ~BSFlattenedBoneTree() override;

    std::uint32_t boneCount;  // 128
    std::uint32_t pad12C;     // 12C
    BoneTreeNode* bones;      // 130
    std::uint64_t unk138;     // 138
    Unk140 unk140;            // 140
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
