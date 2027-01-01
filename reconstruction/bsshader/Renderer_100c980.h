// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer, DrawParticleShaderDynamicTriShape, MapDynamicBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexShader, RendererShadowState, stateUpdateFlags, vertexDesc, currentVertexShader, topology: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// InputLayoutEntry, InputLayoutMap, Insert, SetAt, Find, bytecodeLength, shaderBytecode, CopyBytes, UpdateRendererState, ComputeKeyHash, g_device, g_rendererContext, g_shadowState, g_inputLayoutMap, g_dynamicBuffers, g_currentDynamicBufferIndex, g_particleIndexBuffer, g_particleInputLayout, unknown00, unknown04, unknown14, unknown18, unknown50, unknown350: GUESS(low)
// ID3D11Device, ID3D11Buffer, ID3D11InputLayout, D3D11_INPUT_ELEMENT_DESC, DXGI_FORMAT, D3D11_INPUT_CLASSIFICATION: GUESS(low) STANDIN
// ID3D11DeviceContext, ID3D11Resource: GUESS(low) STANDIN
// DrawIndexedTriangleList, DrawIndexedTriangleListWithIndexBuffer, DrawIndexedInstancedTriangles, TriShape, TriShape::vertexBuffer, TriShape::indexBuffer, TriShape::vertexDesc: CRASHLOGGER_PDB(59818@2026.10.24)
// DrawIndexedTriangleListDynamicStreamFromShape, DrawStripParticles, DrawLines, DrawDynamicLines, DrawLinesDynamicStream: CRASHLOGGER_PDB(59818@2026.10.24)
// DynamicTriShape, LineShape, DynamicLineShape, IndexBuffer, InstanceBuffer, buffer, dataOffset, g_stripParticleInputLayout, DrawTriangleListWithDynamicStream: GUESS(low); draw parameters and buffer accesses
// DynamicTriShape::vertexBuffer, DynamicTriShape::indexBuffer, LineShape::vertexBuffer, LineShape::indexBuffer, DynamicLineShape::vertexBuffer, DynamicLineShape::indexBuffer: GUESS(low); input streams
// kDirtyVertexDesc, kDirtyPrimitiveTopology, kTopologyTriangleList, kTopologyTriangleStrip, kTopologyLineList: GUESS(low); state flags and topology values
#pragma once

#include <cstddef>
#include <cstdint>

#include "ID3D11DeviceContext_100a4c0.h"

enum DXGI_FORMAT : std::uint32_t
{
    DXGI_FORMAT_R32G32B32A32_FLOAT = 2,
    DXGI_FORMAT_R32G32B32_FLOAT = 6,
    DXGI_FORMAT_R16G16B16A16_FLOAT = 10,
    DXGI_FORMAT_R8G8B8A8_UNORM = 28,
    DXGI_FORMAT_R8G8B8A8_SINT = 32,
    DXGI_FORMAT_R16G16_FLOAT = 34,
    DXGI_FORMAT_R32_FLOAT = 41,
    DXGI_FORMAT_R16_UINT = 57
};

enum D3D11_INPUT_CLASSIFICATION : std::uint32_t
{
    D3D11_INPUT_PER_VERTEX_DATA = 0,
    D3D11_INPUT_PER_INSTANCE_DATA = 1
};

struct D3D11_INPUT_ELEMENT_DESC
{
    const char*                semanticName;
    std::uint32_t              semanticIndex;
    DXGI_FORMAT                format;
    std::uint32_t              inputSlot;
    std::uint32_t              alignedByteOffset;
    D3D11_INPUT_CLASSIFICATION inputSlotClass;
    std::uint32_t              instanceDataStepRate;
};
static_assert(sizeof(D3D11_INPUT_ELEMENT_DESC) == 0x20, "D3D11_INPUT_ELEMENT_DESC size");

// Minimal opaque D3D11 device prefix exposing CreateInputLayout at slot 11.
struct ID3D11Device
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual long CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* a_inputElementDescs,
                                   std::uint32_t a_numElements,
                                   const void* a_shaderBytecodeWithInputSignature,
                                   std::size_t a_bytecodeLength,
                                   ID3D11InputLayout** a_inputLayout) = 0;  // 11
};

void CopyBytes(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);
void UpdateRendererState(bool a_isCompute);
void ComputeKeyHash(std::uint32_t* a_hash, std::uint64_t a_key);

namespace BSGraphics
{
    constexpr std::uint32_t kDirtyVertexDesc = 0x400;
    constexpr std::uint32_t kDirtyPrimitiveTopology = 0x800;
    constexpr std::uint32_t kTopologyTriangleList = 4;
    constexpr std::uint32_t kTopologyTriangleStrip = 5;
    constexpr std::uint32_t kTopologyLineList = 2;

    struct VertexShader
    {
        std::uint8_t  unknown00[0x10];  // 00
        std::uint32_t bytecodeLength;   // 10
        std::uint8_t  unknown14[0x34];  // 14
        std::uint64_t vertexDesc;       // 48
        std::uint8_t  unknown50[0x18];  // 50
        std::uint8_t  shaderBytecode;      // 68
    };
    static_assert(offsetof(VertexShader, bytecodeLength) == 0x10, "bytecodeLength offset");
    static_assert(offsetof(VertexShader, vertexDesc) == 0x48, "vertexDesc offset");
    static_assert(offsetof(VertexShader, shaderBytecode) == 0x68, "shaderBytecode offset");

    struct InputLayoutEntry
    {
        std::uint64_t      key;    // 00
        ID3D11InputLayout* value;  // 08
        InputLayoutEntry*  next;   // 10
    };
    static_assert(sizeof(InputLayoutEntry) == 0x18, "InputLayoutEntry size");

    struct InputLayoutMap
    {
        bool Insert(const std::uint64_t& a_key, ID3D11InputLayout* const& a_value, bool* a_replaced);

        void SetAt(std::uint64_t a_key, ID3D11InputLayout* a_value)
        {
            bool replaced;
            Insert(a_key, a_value, &replaced);
        }

        bool Find(std::uint64_t a_key) const
        {
            std::uint32_t hash;
            ComputeKeyHash(&hash, a_key);
            if (!entries) {
                return false;
            }
            InputLayoutEntry* entry = &entries[hash & (capacity - 1)];
            if (!entry->next) {
                return false;
            }
            do {
                if (entry->key == a_key) {
                    return true;
                }
                entry = entry->next;
            } while (entry != sentinel);
            return false;
        }

        std::uint32_t     unknown00;  // 00
        std::uint32_t     capacity;   // 04
        std::uint32_t     freeCount;  // 08
        std::uint32_t     lastFree;   // 0C
        InputLayoutEntry* sentinel;   // 10
        std::uint64_t     unknown18;  // 18
        InputLayoutEntry* entries;    // 20
    };
    static_assert(offsetof(InputLayoutMap, capacity) == 0x04, "capacity offset");
    static_assert(offsetof(InputLayoutMap, sentinel) == 0x10, "sentinel offset");
    static_assert(offsetof(InputLayoutMap, entries) == 0x20, "entries offset");

    struct RendererShadowState
    {
        std::uint32_t stateUpdateFlags;     // 000
        std::uint8_t  unknown04[0x33C];     // 004
        std::uint64_t vertexDesc;           // 340
        VertexShader* currentVertexShader;  // 348
        std::uint8_t  unknown350[0x8];      // 350
        std::uint32_t topology;             // 358
    };
    static_assert(offsetof(RendererShadowState, vertexDesc) == 0x340, "vertexDesc offset");
    static_assert(offsetof(RendererShadowState, currentVertexShader) == 0x348, "currentVertexShader offset");
    static_assert(offsetof(RendererShadowState, topology) == 0x358, "topology offset");

    extern ID3D11Device*        g_device;
    extern ID3D11DeviceContext* g_rendererContext;
    extern RendererShadowState  g_shadowState;
    extern InputLayoutMap       g_inputLayoutMap;
    extern ID3D11Buffer*        g_dynamicBuffers[3];
    extern std::uint32_t        g_currentDynamicBufferIndex;
    extern ID3D11Buffer*        g_particleIndexBuffer;
    extern ID3D11InputLayout*   g_particleInputLayout;
    extern ID3D11InputLayout*   g_stripParticleInputLayout;

    struct TriShape
    {
        ID3D11Buffer* vertexBuffer;  // 00
        ID3D11Buffer* indexBuffer;   // 08
        std::uint64_t vertexDesc;    // 10
    };
    static_assert(offsetof(TriShape, indexBuffer) == 0x08, "indexBuffer offset");
    static_assert(offsetof(TriShape, vertexDesc) == 0x10, "vertexDesc offset");

    struct IndexBuffer
    {
        ID3D11Buffer* buffer;  // 00
    };

    struct InstanceBuffer
    {
        ID3D11Buffer* buffer;  // 00
    };

    struct DynamicTriShape
    {
        ID3D11Buffer* vertexBuffer;  // 00
        ID3D11Buffer* indexBuffer;   // 08
        std::uint64_t vertexDesc;    // 10
        std::uint32_t dataOffset;    // 18
    };
    static_assert(offsetof(DynamicTriShape, indexBuffer) == 0x08, "indexBuffer offset");
    static_assert(offsetof(DynamicTriShape, vertexDesc) == 0x10, "vertexDesc offset");
    static_assert(offsetof(DynamicTriShape, dataOffset) == 0x18, "dataOffset offset");

    struct LineShape
    {
        ID3D11Buffer* vertexBuffer;  // 00
        ID3D11Buffer* indexBuffer;   // 08
        std::uint64_t vertexDesc;    // 10
    };
    static_assert(offsetof(LineShape, indexBuffer) == 0x08, "indexBuffer offset");
    static_assert(offsetof(LineShape, vertexDesc) == 0x10, "vertexDesc offset");

    struct DynamicLineShape
    {
        ID3D11Buffer* vertexBuffer;  // 00
        ID3D11Buffer* indexBuffer;   // 08
        std::uint64_t vertexDesc;    // 10
        std::uint32_t dataOffset;    // 18
    };
    static_assert(offsetof(DynamicLineShape, indexBuffer) == 0x08, "indexBuffer offset");
    static_assert(offsetof(DynamicLineShape, vertexDesc) == 0x10, "vertexDesc offset");
    static_assert(offsetof(DynamicLineShape, dataOffset) == 0x18, "dataOffset offset");

    class Renderer
    {
    public:
        void* MapDynamicBuffer(std::uint32_t a_size, std::uint32_t* a_offset);
        void DrawIndexedTriangleList(TriShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_triangleCount);
        void DrawIndexedTriangleListWithIndexBuffer(TriShape* a_shape, std::uint32_t a_startIndex,
                                                    std::uint32_t a_triangleCount, IndexBuffer* a_indexBuffer);
        void DrawIndexedInstancedTriangles(TriShape* a_shape, std::uint32_t a_startIndex,
                                           std::uint32_t a_triangleCount, std::uint32_t a_instanceCount,
                                           std::uint64_t a_vertexDesc, InstanceBuffer* a_instanceBuffer);
        void DrawIndexedTriangleListDynamicStreamFromShape(DynamicTriShape* a_shape, void* a_unused,
                                                           std::uint32_t a_startIndex, std::uint32_t a_triangleCount);
        void DrawTriangleListWithDynamicStream(DynamicTriShape* a_shape, void*, std::uint32_t a_startIndex,
                                               std::uint32_t a_triangleCount, std::uint32_t a_dynamicOffset);  // compared: 0x100c850
        void DrawParticleShaderDynamicTriShape(const void* a_vertexData, std::uint32_t a_vertexCount);
        void DrawStripParticles(const void* a_vertexData, std::uint32_t a_vertexCount,
                                 const void* a_indexData, std::uint32_t a_indexCount);
        void DrawLines(LineShape* a_shape, std::uint32_t a_lineCount);
        void DrawDynamicLines(DynamicLineShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_lineCount);
        void DrawLinesDynamicStream(LineShape* a_shape, std::uint32_t a_dynamicOffset,
                                    std::uint32_t a_startIndex, std::uint32_t a_lineCount);
    };
}
