// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe, type, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Allocate, Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframeExclusive: GUESS(low)
// BSFaceGenKeyframeExclusive::Func5_1403D0790: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframe::BSFaceGenKeyframe, field10, pad11, field14: GUESS(low); VirtualSlot01 through VirtualSlot11, their parameters
// MemoryManager::Instance, SetUpOnce, g_memoryManager, g_memoryManagerState, g_memoryContext_tls_0x768, AutoMemContext: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void Deallocate(void* a_ptr, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = _saved;
    }

private:
    std::uint32_t _saved;
};

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();  // 00
    BSFaceGenKeyframe(std::uint32_t a_type) : type(a_type), unk0C(0.0f) {}

    std::uint32_t type;  // 08
    float unk0C;         // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

class BSFaceGenKeyframeExclusive : public BSFaceGenKeyframe
{
public:
    virtual void VirtualSlot01();                     // 01
    virtual void VirtualSlot02();                     // 02
    virtual void VirtualSlot03();                     // 03
    virtual void VirtualSlot04();                     // 04
    virtual void VirtualSlot05();                     // 05
    virtual void VirtualSlot06();                     // 06
    virtual void VirtualSlot07();                     // 07
    virtual void VirtualSlot08();                     // 08
    virtual void VirtualSlot09();                     // 09
    virtual void VirtualSlot0A();                     // 0A
    virtual void VirtualSlot0B();                     // 0B
    virtual void VirtualSlot0C();                     // 0C
    virtual void VirtualSlot0D();                     // 0D
    virtual std::uint8_t VirtualSlot0E();              // 0E
    virtual void VirtualSlot0F(std::uint8_t a_flag);  // 0F
    virtual float VirtualSlot10();                    // 10
    virtual void VirtualSlot11(float a_value);        // 11

    BSFaceGenKeyframeExclusive(std::uint32_t a_type) : BSFaceGenKeyframe(a_type) {}

    static void* operator new(std::size_t a_size);

    bool Function432550(float a_value);

    BSFaceGenKeyframeExclusive* Func5_1403D0790();

    std::uint8_t field10;   // 10
    std::uint8_t pad11[3];  // 11
    float field14;         // 14
};
static_assert(sizeof(BSFaceGenKeyframeExclusive) == 0x18, "BSFaceGenKeyframeExclusive size");
