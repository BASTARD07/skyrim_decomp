// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSTDerivedCreator_MovementMessageJump_MovementMessage_, BSTDerivedCreator_MovementMessageJump_MovementMessage_::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryMgr121b160, g_memoryMgr121b160, g_memoryMgrState121b160, EnsureInit, GetBlock, RefCounted121b160, MovementMessage121b160, SecondaryBase121b160, MovementMessageJump121b160, refCount, unk18, state, bytes, align, aligned, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryMgr121b160 {
    void EnsureInit(std::uint32_t* state);  // rva: 0xcde810
    void* GetBlock(std::size_t bytes, std::uint32_t align, bool aligned);  // rva: 0xcde250
};

extern MemoryMgr121b160 g_memoryMgr121b160;    // rva: 0x369a810
extern std::uint32_t g_memoryMgrState121b160;  // rva: 0x369ac98

class RefCounted121b160 {
public:
    RefCounted121b160() : refCount(0) {}

    std::uint32_t refCount;
};

class MovementMessage121b160 : public RefCounted121b160 {
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryMgrState121b160 != 2U) {
            g_memoryMgr121b160.EnsureInit(&g_memoryMgrState121b160);
        }
        return g_memoryMgr121b160.GetBlock(size, 0U, false);
    }

    MovementMessage121b160() {}
    virtual ~MovementMessage121b160() {}
};

class SecondaryBase121b160 {
public:
    virtual ~SecondaryBase121b160() {}
};

class MovementMessageJump121b160 : public MovementMessage121b160, public SecondaryBase121b160 {
public:
    MovementMessageJump121b160() : unk18(0) {}
    ~MovementMessageJump121b160() override;

    std::uint32_t unk18;
};

static_assert(offsetof(MovementMessageJump121b160, refCount) == 0x08, "refCount offset");
static_assert(offsetof(MovementMessageJump121b160, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(MovementMessageJump121b160) == 0x20, "MovementMessageJump121b160 size");

class BSTDerivedCreator_MovementMessageJump_MovementMessage_ {
public:
    MovementMessageJump121b160* Func2();  // compared: 0x121b160
};
