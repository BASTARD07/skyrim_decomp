// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSBodyMorphOffsetsExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBodyMorphOffsetsExtraData::LoadBinary, BodyMorphMemManager, BodyMorphBinaryStream, BodyMorphStream, BodyMorphExtraDataBase, BodyMorphHalf, InitBodyMorphMemMgr, AllocBodyMorphMem, g_bodyMorphMemMgr, g_bodyMorphMemMgrState, count18, offsets20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BodyMorphMemManager;

extern BodyMorphMemManager g_bodyMorphMemMgr;       // 0x369a810
extern std::uint32_t       g_bodyMorphMemMgrState;  // 0x369ac98

void  InitBodyMorphMemMgr(BodyMorphMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocBodyMorphMem(BodyMorphMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

struct BodyMorphBinaryStream
{
    using ReadFn = std::uint32_t (*)(BodyMorphBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint32_t Read(void* a_buf, std::uint32_t a_bytes, std::uint32_t a_elemSize)
    {
        std::uint32_t elemSize = a_elemSize;
        std::uint32_t bytesRead = readFn(this, a_buf, a_bytes, &elemSize, 1u);
        currentPos += bytesRead;
        return bytesRead;
    }

    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t currentPos;   // 08
    std::uint32_t unk0C;        // 0C
    ReadFn        readFn;       // 10
};
static_assert(offsetof(BodyMorphBinaryStream, currentPos) == 0x08, "currentPos offset");
static_assert(offsetof(BodyMorphBinaryStream, readFn) == 0x10, "readFn offset");

struct BodyMorphStream
{
    std::uint8_t           unk00[0x298];  // 000
    BodyMorphBinaryStream* binaryStream;  // 298
};
static_assert(offsetof(BodyMorphStream, binaryStream) == 0x298, "binaryStream offset");

struct BodyMorphHalf
{
    static void* operator new[](std::size_t a_size)
    {
        if (g_bodyMorphMemMgrState != 2u) {
            InitBodyMorphMemMgr(&g_bodyMorphMemMgr, &g_bodyMorphMemMgrState);
        }
        return AllocBodyMorphMem(&g_bodyMorphMemMgr, a_size, 0u, false);
    }

    std::uint16_t value;  // 00
};
static_assert(sizeof(BodyMorphHalf) == 2, "BodyMorphHalf size");

class BodyMorphExtraDataBase
{
public:
    void LoadBinary(BodyMorphStream* a_stream);  // 0xef9880

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(BodyMorphExtraDataBase) == 0x18, "BodyMorphExtraDataBase size");

class BSBodyMorphOffsetsExtraData : public BodyMorphExtraDataBase
{
public:
    void LoadBinary(BodyMorphStream* a_stream);  // compared: 0xfea960

    std::uint32_t  count18;    // 18
    std::uint32_t  unk1C;      // 1C
    BodyMorphHalf* offsets20;  // 20
};
static_assert(offsetof(BSBodyMorphOffsetsExtraData, count18) == 0x18, "count18 offset");
static_assert(offsetof(BSBodyMorphOffsetsExtraData, offsets20) == 0x20, "offsets20 offset");
