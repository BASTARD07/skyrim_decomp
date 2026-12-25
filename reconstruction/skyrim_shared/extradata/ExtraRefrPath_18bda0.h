// Source exposure: mixed (community declarations; sibling sources; merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraRefrPath, ExtraRefrPath::~ExtraRefrPath, ExtraRefrPath::GetType, PATH_TYPE, startPos, startTangent, startEuler, goalPos, goalTangent, goalEuler, speed, maxRotSpeed, currentParameter, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::~BSExtraData, BSExtraData::GetType, IsNotEqual, a_rhs, next, ExtraDataType, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer, BGSLoadGameBuffer::~BGSLoadGameBuffer, GetVersion, a_data, a_size, buffer, unk10, unk18, unk1C, unk20, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signature as in the merged saveload/BGSLoadGameBuffer_637e70.h
// Function637ef0, dest, byteCount: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged saveload/BGSLoadGameBuffer_637ef0.h
// LoadFloats, kHalfFloatVersion, a_buffer, a_elementSize, pathType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType : std::uint32_t;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// guess: the save version whose float values are stored as half floats.
constexpr std::uint8_t kHalfFloatVersion = 0x37;

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();         // 00
    virtual std::uint8_t GetVersion();    // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // 0x637e70
    void Function637ef0(float* dest, std::uint32_t byteCount);                             // 0x637ef0

    // Reads float values, which one save version stores in half the space.
    void LoadFloats(float* a_data, std::uint32_t a_size)
    {
        if (GetVersion() != kHalfFloatVersion) {
            LoadDataEndian(a_data, a_size, sizeof(float));
        } else {
            Function637ef0(a_data, a_size);
        }
    }

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

class BSExtraData
{
public:
    virtual ~BSExtraData();                              // 00
    virtual ExtraDataType GetType() const = 0;           // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraRefrPath : public BSExtraData
{
public:
    enum class PATH_TYPE : std::uint32_t
    {
    };

    ~ExtraRefrPath() override;               // 00
    ExtraDataType GetType() const override;  // 01

    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPoint3  startPos;          // 10
    NiPoint3  startTangent;      // 1C
    NiPoint3  startEuler;        // 28
    NiPoint3  goalPos;           // 34
    NiPoint3  goalTangent;       // 40
    NiPoint3  goalEuler;         // 4C
    float     speed;             // 58
    float     maxRotSpeed;       // 5C
    float     currentParameter;  // 60
    PATH_TYPE type;              // 64
};
static_assert(sizeof(ExtraRefrPath) == 0x68, "ExtraRefrPath size");
