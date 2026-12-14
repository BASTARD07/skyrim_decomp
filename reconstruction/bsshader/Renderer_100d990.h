// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer, CreateRenderTexture, UAV, mips, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTexture, RendererData, texture, resourceView, width, height, unk1E, MemoryManager, Allocate, format, DXGI_FORMAT_UNKNOWN, DXGI_FORMAT_R8G8B8A8_UNORM, CreateTexture2D, CreateShaderResourceView, mipLevels, arraySize, usage, bindFlags, cpuAccessFlags, miscFlags, mostDetailedMip, firstArraySlice, viewDimension, texture2D, texture2DArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnsureInit, g_memoryManager, g_memoryManagerState, g_memoryContext, g_device, kRenderTextureMemoryContext, kBindShaderResource, pad24, previous: GUESS(low)
// ID3D11Resource, ID3D11Texture2D, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11Device, D3D11_SUBRESOURCE_DATA, D3D11_TEXTURE2D_DESC, D3D11_TEX2D_SRV, D3D11_TEX2D_ARRAY_SRV, D3D11_SHADER_RESOURCE_VIEW_DESC, DXGI_FORMAT, D3D11_SRV_DIMENSION, D3D11_SRV_DIMENSION_TEXTURE2D, ScopedMemoryContext, UnknownSlot0, UnknownSlot1, UnknownSlot2, UnknownSlot3, UnknownSlot4, UnknownSlot6, sampleCount, sampleQuality: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct D3D11_SUBRESOURCE_DATA;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

enum DXGI_FORMAT : std::uint32_t
{
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_R8G8B8A8_UNORM = 28
};

enum D3D11_SRV_DIMENSION : std::uint32_t
{
    D3D11_SRV_DIMENSION_TEXTURE2D = 4
};

struct D3D11_TEXTURE2D_DESC
{
    std::uint32_t width;           // 00
    std::uint32_t height;          // 04
    std::uint32_t mipLevels;       // 08
    std::uint32_t arraySize;       // 0C
    DXGI_FORMAT   format;          // 10
    std::uint32_t sampleCount;     // 14
    std::uint32_t sampleQuality;   // 18
    std::uint32_t usage;           // 1C
    std::uint32_t bindFlags;       // 20
    std::uint32_t cpuAccessFlags;  // 24
    std::uint32_t miscFlags;       // 28
};
static_assert(sizeof(D3D11_TEXTURE2D_DESC) == 0x2C, "D3D11_TEXTURE2D_DESC size");

struct D3D11_TEX2D_SRV
{
    std::uint32_t mostDetailedMip;  // 00
    std::uint32_t mipLevels;        // 04
};

struct D3D11_TEX2D_ARRAY_SRV
{
    std::uint32_t mostDetailedMip;  // 00
    std::uint32_t mipLevels;        // 04
    std::uint32_t firstArraySlice;  // 08
    std::uint32_t arraySize;        // 0C
};

struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    DXGI_FORMAT         format;         // 00
    D3D11_SRV_DIMENSION viewDimension;  // 04
    union
    {
        D3D11_TEX2D_SRV       texture2D;
        D3D11_TEX2D_ARRAY_SRV texture2DArray;
    };
};
static_assert(sizeof(D3D11_SHADER_RESOURCE_VIEW_DESC) == 0x18, "D3D11_SHADER_RESOURCE_VIEW_DESC size");

struct ID3D11Resource
{
    virtual void UnknownSlot0() = 0;
};

struct ID3D11Texture2D : ID3D11Resource
{
};

struct ID3D11Device
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual long CreateTexture2D(const D3D11_TEXTURE2D_DESC* a_desc,
                                 const D3D11_SUBRESOURCE_DATA* a_initialData,
                                 ID3D11Texture2D** a_texture2D) = 0;  // 05
    virtual void UnknownSlot6() = 0;
    virtual long CreateShaderResourceView(ID3D11Resource* a_resource,
                                          const D3D11_SHADER_RESOURCE_VIEW_DESC* a_desc,
                                          ID3D11ShaderResourceView** a_srv) = 0;  // 07
};

struct MemoryManager
{
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager                    g_memoryManager;
extern std::uint32_t                    g_memoryManagerState;
extern __declspec(thread) std::uint32_t g_memoryContext;

class NiTexture
{
public:
    class RendererData
    {
    public:
        // Zero-initialize texture handles, surface metadata, and intrusive reference count.
        RendererData()
            : texture(nullptr)
            , UAV(nullptr)
            , resourceView(nullptr)
            , height(0)
            , width(0)
            , mips(0)
            , format(0)
            , unk1E(0)
            , refCount(0)
        {
        }

        // Allocate a RendererData record through the global MemoryManager.
        static void* operator new(std::size_t a_size)
        {
            if (g_memoryManagerState != 2) {
                g_memoryManager.EnsureInit(&g_memoryManagerState);
            }
            return g_memoryManager.Allocate(a_size, 0, false);
        }

        static void operator delete(void* a_ptr);

        ID3D11Texture2D*           texture;       // 00
        ID3D11UnorderedAccessView* UAV;           // 08
        ID3D11ShaderResourceView*  resourceView;  // 10
        std::uint16_t              height;        // 18
        std::uint16_t              width;         // 1A
        std::uint8_t               mips;          // 1C
        std::uint8_t               format;        // 1D
        std::uint16_t              unk1E;         // 1E
        // volatile: atomic intrusive reference count on BSGraphics::Texture (CrashLogger PDB Texture.h offset 0x20), updated via interlocked ops across rendering threads
        volatile std::uint32_t     refCount;      // 20
        std::uint32_t              pad24;         // 24
    };
    static_assert(sizeof(RendererData) == 0x28, "NiTexture::RendererData size");
    static_assert(offsetof(RendererData, resourceView) == 0x10, "resourceView offset");
    static_assert(offsetof(RendererData, height) == 0x18, "height offset");
    static_assert(offsetof(RendererData, width) == 0x1A, "width offset");
    static_assert(offsetof(RendererData, mips) == 0x1C, "mips offset");
    static_assert(offsetof(RendererData, format) == 0x1D, "format offset");
    static_assert(offsetof(RendererData, unk1E) == 0x1E, "unk1E offset");
    static_assert(offsetof(RendererData, refCount) == 0x20, "refCount offset");
};

namespace BSGraphics
{
    constexpr std::uint32_t kRenderTextureMemoryContext = 0x28;
    constexpr std::uint32_t kBindShaderResource = 0x8;

    // Scoped guard that sets the thread-local memory context and restores it on exit.
    class ScopedMemoryContext
    {
    public:
        // Save the current memory context and install a_context.
        explicit ScopedMemoryContext(std::uint32_t a_context)
            : previous(g_memoryContext)
        {
            g_memoryContext = a_context;
        }

        // Restore the previous memory context.
        ~ScopedMemoryContext()
        {
            g_memoryContext = previous;
        }

    private:
        std::uint32_t previous;
    };

    extern ID3D11Device* g_device;

    class Renderer
    {
    public:
        NiTexture::RendererData* CreateRenderTexture(std::uint32_t a_width, std::uint32_t a_height);
    };
}
