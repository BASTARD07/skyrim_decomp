// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing; a function size and the memory manager initialiser name from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the memory manager access follows the merged 0x152afd0 (reconstruction/bsshader/ImageSpaceShaderParam_152afd0.cpp); the table destructor shape follows the merged 0x17bae0 (reconstruction/unmapped/support/Function_17bae0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSShader, vertexShaders: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; placeholder owner, see the rename request: the compared function belongs to the map type of the vertexShaders member
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// VertexShaderTable1579510, VertexShaderTable1579510::~VertexShaderTable1579510, VertexShaderEntry1579510, VertexShader1579510, VertexShader1579510::techniqueId, VertexShaderEntry1579510::shader, VertexShaderEntry1579510::next, VertexShaderTable1579510::unk00, VertexShaderTable1579510::capacity, VertexShaderTable1579510::freeCount, VertexShaderTable1579510::goodCount, VertexShaderTable1579510::unk10, VertexShaderTable1579510::entries, Function15797d0, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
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

struct VertexShader1579510
{
    std::uint32_t techniqueId;  // 00
};

struct VertexShaderEntry1579510
{
    VertexShader1579510* shader;  // 00
    VertexShaderEntry1579510* next;  // 08, null while the slot is free
};
static_assert(sizeof(VertexShaderEntry1579510) == 0x10, "entry size");

// Called for each occupied slot with the key read from the shader and the shader pointer.
// noexcept: the target's exception data opens no entry at this call; its first entry is the later memory manager call.
void Function15797d0(std::uint32_t& a_key, VertexShader1579510*& a_shader) noexcept;

// The hash table behind BSShader::vertexShaders.
class VertexShaderTable1579510
{
public:
    ~VertexShaderTable1579510();  // compared: 0x1579510

    std::uint32_t unk00;  // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t goodCount;  // 0C
    std::uint8_t unk10[0x10];  // 10
    VertexShaderEntry1579510* entries;  // 20
};
static_assert(offsetof(VertexShaderTable1579510, capacity) == 0x04, "capacity offset");
static_assert(offsetof(VertexShaderTable1579510, entries) == 0x20, "entries offset");

class BSShader
{
public:
    std::uint8_t unk00[0x28];  // 00
    VertexShaderTable1579510 vertexShaders;  // 28
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "vertexShaders offset");
