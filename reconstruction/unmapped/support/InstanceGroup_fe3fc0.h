// Source exposure: mixed (this project's unit for 0xfe2ae0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// VertexBuffer, BSMultiBoundAABB_fe3fc0, StreamRenderer_fe3fc0, InstanceGroup_fe3fc0: GUESS(low) STANDIN
// a_center, a_size, center, size, GetType, GetLength, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, unk18, unk28, unk38, static_assert, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, CreateStream, a_data, a_unused, g_streamRenderer331d7c0, a_extent, a_visible, a_triangleCount, a_instanceCount, a_instanceData, a_floatsPerInstance, bound, vertexBuffer, triCount, instanceCount, isVisible: GUESS(low)
// BSMultiBoundShape, NiPoint3: from the included headers, labelled there
#pragma once

#include "gamebryo/nimain/BSMultiBoundShape.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

#include <cstdint>

struct VertexBuffer;

// The bounds of a group. The merged views of this class lack the constructor from a centre and a size.
class BSMultiBoundAABB_fe3fc0 : public BSMultiBoundShape
{
public:
    BSMultiBoundAABB_fe3fc0(const NiPoint3& a_center, const NiPoint3& a_size) :
        center(a_center),
        size(a_size)
    {
    }

    std::uint32_t GetType() override;    // 25
    float         GetLength() override;  // 26
    bool          Unk_27() override;     // 27
    void          Unk_28() override;     // 28
    bool          Unk_29() override;     // 29
    void          Unk_2A() override;     // 2A
    void          Unk_2B() override;     // 2B

    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint64_t unk38;   // 38
};
static_assert(sizeof(BSMultiBoundAABB_fe3fc0) == 0x40, "BSMultiBoundAABB_fe3fc0 size");

// The object that makes vertex buffers. The slots before the called one are not known here.
class StreamRenderer_fe3fc0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual VertexBuffer* CreateStream(std::uint32_t a_size, const void* a_data, std::uint32_t a_unused);  // 1E; guess: the last argument is not known
};

extern StreamRenderer_fe3fc0* g_streamRenderer331d7c0;  // rva: 0x331d7c0

// One batch of instances with its own vertex buffer.
class InstanceGroup_fe3fc0
{
public:
    InstanceGroup_fe3fc0(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_visible, std::uint32_t a_triangleCount, std::uint32_t a_instanceCount, const void* a_instanceData, std::uint32_t a_floatsPerInstance);  // compared: 0xfe3fc0

    BSMultiBoundAABB_fe3fc0 bound;          // 00
    VertexBuffer*           vertexBuffer;   // 40
    std::uint32_t           triCount;       // 48
    std::uint32_t           instanceCount;  // 4C
    bool                    isVisible;      // 50
};
static_assert(sizeof(InstanceGroup_fe3fc0) == 0x58, "InstanceGroup_fe3fc0 size");
