// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing; a function size and the memory manager initialiser name from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the memory manager access follows the merged 0x152afd0 (reconstruction/bsshader/ImageSpaceShaderParam_152afd0.cpp); the table destructor shape follows the merged 0x17bae0 (reconstruction/unmapped/support/Function_17bae0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSShader, pixelShaders: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; placeholder owner, see the rename request: the compared function belongs to the map type of the pixelShaders member
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// PixelShaderTable15795e0, PixelShaderTable15795e0::~PixelShaderTable15795e0, PixelShaderEntry15795e0, PixelShader15795e0, PixelShader15795e0::techniqueId, PixelShaderEntry15795e0::shader, PixelShaderEntry15795e0::next, PixelShaderTable15795e0::unk00, PixelShaderTable15795e0::capacity, PixelShaderTable15795e0::freeCount, PixelShaderTable15795e0::goodCount, PixelShaderTable15795e0::unk10, PixelShaderTable15795e0::entries, Function15797e0, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);  // callee at 0xcde810, not compared here
    void Deallocate(void* a_mem, bool a_alignmentRequired);  // callee at 0xcde6a0, not compared here
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

struct PixelShader15795e0
{
    std::uint32_t techniqueId;  // 00
};

struct PixelShaderEntry15795e0
{
    PixelShader15795e0* shader;  // 00
    PixelShaderEntry15795e0* next;  // 08, null while the slot is free
};
static_assert(sizeof(PixelShaderEntry15795e0) == 0x10, "entry size");

// Called for each occupied slot with the key read from the shader and the shader pointer.
// noexcept: the target's exception data opens no entry at this call; its first entry is the later memory manager call.
void Function15797e0(std::uint32_t& a_key, PixelShader15795e0*& a_shader) noexcept;

// The hash table behind BSShader::pixelShaders.
class PixelShaderTable15795e0
{
public:
    ~PixelShaderTable15795e0();  // compared: 0x15795e0

    std::uint32_t unk00;  // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t goodCount;  // 0C
    std::uint8_t unk10[0x10];  // 10
    PixelShaderEntry15795e0* entries;  // 20
};
static_assert(offsetof(PixelShaderTable15795e0, capacity) == 0x04, "capacity offset");
static_assert(offsetof(PixelShaderTable15795e0, entries) == 0x20, "entries offset");

class BSShader
{
public:
    std::uint8_t unk00[0x58];  // 00
    PixelShaderTable15795e0 pixelShaders;  // 58
};
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "pixelShaders offset");
