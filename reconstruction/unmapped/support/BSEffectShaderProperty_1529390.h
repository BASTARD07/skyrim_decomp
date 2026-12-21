// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, BSShaderProperty, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectAutoMemContext, EffectShaderData, gEffectMemContext, gEffectMemState, gEffectMemMgr, InitEffectMemMgr, ReserveEffectMemBlock, CopyBaseMembers, CopyMembers, prevContext, unk00, materialData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t gEffectMemContext;
extern std::uint32_t gEffectMemState;
extern std::uint8_t gEffectMemMgr[];

void InitEffectMemMgr(void* mgr, std::uint32_t* state);
void* ReserveEffectMemBlock(void* mgr, std::size_t size, std::uint32_t alignment, bool aligned);

struct EffectAutoMemContext
{
    explicit EffectAutoMemContext(std::uint32_t context)
        : prevContext(gEffectMemContext)
    {
        gEffectMemContext = context;
    }

    ~EffectAutoMemContext()
    {
        gEffectMemContext = prevContext;
    }

    std::uint32_t prevContext;
};

struct EffectShaderData
{
    static void* operator new(std::size_t size)
    {
        if (gEffectMemState != 2) {
            InitEffectMemMgr(gEffectMemMgr, &gEffectMemState);
        }
        return ReserveEffectMemBlock(gEffectMemMgr, size, 0, false);
    }

    EffectShaderData();

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(EffectShaderData) == 0x28, "EffectShaderData size");

class BSEffectShaderProperty;

class BSShaderProperty
{
public:
    void CopyBaseMembers(BSEffectShaderProperty* dest, void* cloningProcess);

    std::uint8_t unk00[0x70];
};
static_assert(sizeof(BSShaderProperty) == 0x70, "BSShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    void CopyMembers(BSEffectShaderProperty* dest, void* cloningProcess);  // compared: 0x1529390

    EffectShaderData* materialData;
};
static_assert(offsetof(BSEffectShaderProperty, materialData) == 0x70, "BSEffectShaderProperty::materialData offset");
