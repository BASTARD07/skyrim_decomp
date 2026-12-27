// Source exposure: mixed (Fallout 3 sibling allocation-context pattern and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext::AutoMemContext; resemblance only, written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (AutoMemContext::~AutoMemContext; resemblance only, written independently, not opened).
// Function155dd70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct BSRenderPass;

struct MemoryManager {
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern __declspec(thread) std::uint32_t g_memoryContext;

extern std::uint32_t g_memoryManagerState;

extern MemoryManager g_memoryManagerInstance;

class AutoMemContext {
public:
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }

private:
    std::uint32_t previous;
};

struct BSRenderPass {
    std::uint8_t unk00[0x18];
    std::uint32_t field18;
    std::uint8_t unk1C[0x14];
    BSRenderPass* passGroupNext;
};

class BSBatchRenderer {
public:
    explicit BSBatchRenderer(std::uint32_t maxPass);
    virtual ~BSBatchRenderer();
    virtual void Unk01();
    virtual void AddPass(BSRenderPass* pass, std::uint32_t technique);

    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerState != 2u) {
            g_memoryManagerInstance.EnsureInitialized(&g_memoryManagerState);
        }
        return g_memoryManagerInstance.Allocate(size, 0u, false);
    }

    std::uint8_t unk008[0x100];
};

struct GeometryGroup {
    BSBatchRenderer* batchRenderer;
    BSRenderPass* passListHead;
    BSRenderPass* passListTail;
    std::uint8_t unk18[0x8];
    std::uint32_t unk20;
    std::uint16_t passCount;
    std::uint8_t flags;
    std::uint8_t unk27[1];
};

void Function155dd70(GeometryGroup* group, BSRenderPass* pass, unsigned char flags);
