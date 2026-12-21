// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDecalPlacementVectorExtraData, BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData, BSDecalPlacementVectorExtraData::SaveBinary_140D62A90: CRASHLOGGER_PDB(59818@2026.10.24)
// DecalPoint3, DecalVectorBlock, DecalListNode, DecalNodeList, DecalBinaryStream, DecalStream, DecalObjectBase, DecalExtraDataBase, WriteFn, WriteBytes, WriteValues, SaveBinary, x, y, z, numPoints, positions, normals, next, payload, head, tail, count, vftable, absoluteCurrentPos, writeFn, oStr, numBlocks, blocks, list, unk00, unk08, unk10, unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DecalPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(DecalPoint3) == 0x0C, "DecalPoint3 size");

struct DecalVectorBlock
{
    std::uint16_t numPoints;   // 00
    DecalPoint3 positions[8];  // 04
    DecalPoint3 normals[8];    // 64
};
static_assert(offsetof(DecalVectorBlock, positions) == 0x04, "DecalVectorBlock::positions offset");
static_assert(offsetof(DecalVectorBlock, normals) == 0x64, "DecalVectorBlock::normals offset");
static_assert(sizeof(DecalVectorBlock) == 0xC4, "DecalVectorBlock size");

struct DecalListNode
{
    DecalListNode* next;  // 00
    std::uint64_t unk08;  // 08
    void* payload;        // 10
};
static_assert(offsetof(DecalListNode, payload) == 0x10, "DecalListNode::payload offset");
static_assert(sizeof(DecalListNode) == 0x18, "DecalListNode size");

struct DecalNodeList
{
    ~DecalNodeList()
    {
        DecalListNode* cur = head;
        while (cur != nullptr) {
            DecalListNode* node = cur;
            cur = cur->next;
            node->payload = nullptr;
            delete node;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    DecalListNode* head;  // 00
    DecalListNode* tail;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(DecalNodeList, tail) == 0x08, "DecalNodeList::tail offset");
static_assert(offsetof(DecalNodeList, count) == 0x10, "DecalNodeList::count offset");
static_assert(sizeof(DecalNodeList) == 0x18, "DecalNodeList size");

class DecalBinaryStream
{
public:
    using WriteFn = std::uint32_t(DecalBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    template <class T>
    bool WriteValues(const T* a_data, std::uint32_t a_count = 1u)
    {
        std::uint32_t componentSize = sizeof(T);
        const std::uint32_t totalBytes = a_count * componentSize;
        const std::uint32_t written = WriteBytes(a_data, totalBytes, &componentSize);
        return written == totalBytes;
    }

    std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1u)
    {
        const std::uint32_t written = writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        absoluteCurrentPos += written;
        return written;
    }

    void* vftable;                    // 00
    std::uint32_t absoluteCurrentPos; // 08
    void* unk10;                      // 10
    WriteFn* writeFn;                 // 18
};
static_assert(offsetof(DecalBinaryStream, absoluteCurrentPos) == 0x08, "DecalBinaryStream::absoluteCurrentPos offset");
static_assert(offsetof(DecalBinaryStream, writeFn) == 0x18, "DecalBinaryStream::writeFn offset");

class DecalStream
{
public:
    std::uint8_t unk00[0x2A0];  // 000
    DecalBinaryStream* oStr;    // 2A0
};
static_assert(offsetof(DecalStream, oStr) == 0x2A0, "DecalStream::oStr offset");

class DecalObjectBase
{
public:
    virtual ~DecalObjectBase();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(DecalObjectBase) == 0x10, "DecalObjectBase size");

class DecalExtraDataBase : public DecalObjectBase
{
public:
    ~DecalExtraDataBase() override {}
    void SaveBinary(DecalStream& a_stream);

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(DecalExtraDataBase) == 0x20, "DecalExtraDataBase size");

class BSDecalPlacementVectorExtraData : public DecalExtraDataBase
{
public:
    ~BSDecalPlacementVectorExtraData() override;
    void SaveBinary_140D62A90(DecalStream& a_stream);

    std::uint16_t numBlocks;     // 20
    std::uint8_t unk22[0x06];    // 22
    DecalVectorBlock* blocks[8]; // 28
    DecalNodeList list;          // 68
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, numBlocks) == 0x20, "BSDecalPlacementVectorExtraData::numBlocks offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, blocks) == 0x28, "BSDecalPlacementVectorExtraData::blocks offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, list) == 0x68, "BSDecalPlacementVectorExtraData::list offset");
static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "BSDecalPlacementVectorExtraData size");
