// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MoppSettings10ec770, GetError, GetWeightA, GetWeightB, GetTolerance, error, weightA, weightB, isDeep, isChunked: GUESS(low) STANDIN; the object that the merged Owner10ec5f0 sets up
// SplitterParams10ec770, maxSplits, maxDepth, isInterleaved: GUESS(low) STANDIN; as SplitterParams in the merged hkpMoppDefaultSplitter_1129570.h, whose allocator has no block functions
// CostParams10ec770, FitParams10ec770, tolerance: GUESS(low) STANDIN; as the parts of hkpMoppFitParameters in the merged hkpMoppFitParameters_1117570.h, which brings a second hkVector4
// MoppBuilder10ec770, root, chunkInfo, splitter, cost, fit, SetSplitterParams, SetCostParams, SetFitParams, GetBufferSize, Build: GUESS(low) STANDIN; the same object as that hkpMoppFitParameters
// MoppChunkInfo10ec770, chunkSize, chunks, unk18, unk28, unk30, MoppChunk10ec770, MoppChunkItem10ec770: GUESS(low) STANDIN
// ChunkArray10ec770, InsertAt, OwnedArray10ec770: GUESS(low) STANDIN
// hkpMoppMediator: EXE_RTTI; only named here
// hkpMoppCode, hkpShapeContainer: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged FreeFunction_10ce250.h, which brings a second hkArray
// Unk00, Unk01, Unk02, Unk03, SetEnabled, IsEnabled, g_hkError, a_id, a_enabled: GUESS(low); as there, with the one-byte boolean
// BuildMoppCode, a_mediator, a_container, a_settings, a_chunks, a_quality, a_params, a_buffer, a_bufferSize, a_allocator, a_index, a_items, a_count: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk1C, unk20: GUESS(low)
// hkVector4, ContainerArray, hkArray, hkMemoryAllocator, hkContainerHeapAllocator, hkMemoryRouter, GetMemoryRouter, hkBool: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_ad8860.h"
#include "hkBool.h"
#include "hkVector4.h"

class hkpMoppCode;
class hkpMoppMediator;
class hkpShapeContainer;

// The settings of the game for a tree. Declared again: the merged Owner10ec5f0 has none of the getters, and the switches
// are read here as Havok's one-byte booleans.
class MoppSettings10ec770
{
public:
    float     GetWeightB() const;    // callee at 0x10ec640
    hkVector4 GetTolerance() const;  // callee at 0x10ec660
    float     GetError() const;      // callee at 0x10ec690
    float     GetWeightA() const;    // callee at 0x10ec6b0

    hkVector4 tolerance;      // 00
    float     error;          // 10
    float     weightA;        // 14
    float     weightB;        // 18
    hkBool    unk1C;          // 1C, guess: counts a cost that is zero otherwise
    hkBool    isDeep;         // 1D
    hkBool    isChunked;      // 1E
    hkBool    isInterleaved;  // 1F
    hkBool    unk20;          // 20
};
static_assert(offsetof(MoppSettings10ec770, error) == 0x10, "MoppSettings10ec770::error offset");
static_assert(offsetof(MoppSettings10ec770, unk20) == 0x20, "MoppSettings10ec770::unk20 offset");

// How the splitter cuts the tree.
struct SplitterParams10ec770
{
    explicit SplitterParams10ec770(std::int32_t a_quality);  // callee at 0x1117520

    float        unk00;          // 00
    std::int32_t maxSplits;      // 04
    std::int32_t maxDepth;       // 08
    std::int32_t unk0C;          // 0C
    std::int32_t unk10;          // 10
    bool         isInterleaved;  // 14, the code is written while the tree is built
};
static_assert(sizeof(SplitterParams10ec770) == 0x18, "SplitterParams10ec770 size");

// What makes a cut good or bad.
struct CostParams10ec770
{
    explicit CostParams10ec770(std::int32_t a_quality);  // callee at 0x11173e0

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
};
static_assert(sizeof(CostParams10ec770) == 0x18, "CostParams10ec770 size");

// How closely the code follows the shapes.
struct FitParams10ec770
{
    FitParams10ec770()
    {
        unk00 = 0.5f;
        unk04 = 0.2f;
        unk08 = 1.0f;
        unk20 = 5;
        _mm_store_ps(tolerance.quad, _mm_setr_ps(0.2f, 0.2f, 0.05f, 0.0f));  // the four lanes in their order
        isInterleaved = true;
    }

    float        unk00;          // 00
    float        unk04;          // 04
    float        unk08;          // 08
    hkVector4    tolerance;      // 10
    std::int32_t unk20;          // 20
    bool         isInterleaved;  // 24
};
static_assert(sizeof(FitParams10ec770) == 0x30, "FitParams10ec770 size");

// Eight bytes for each chunk of the code; what they hold is not known.
struct MoppChunk10ec770
{
    std::uint64_t unk00;  // 00
};

struct MoppChunkItem10ec770
{
    std::uint64_t unk00[2];  // 00
};

// The list of chunks that the caller keeps.
struct ChunkArray10ec770 : public hkArray<MoppChunk10ec770>
{
    void InsertAt(hkMemoryAllocator& a_allocator, std::int32_t a_index, const MoppChunk10ec770* a_items, std::int32_t a_count);  // callee at 0x10eca60
};

// An array of plain elements that starts empty and gives its storage back.
template <class T>
struct OwnedArray10ec770 : public ContainerArray<T>
{
    OwnedArray10ec770()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }
    ~OwnedArray10ec770()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }
};

// Asks for code that is divided into chunks, and receives the chunks.
struct MoppChunkInfo10ec770
{
    MoppChunkInfo10ec770() :
        chunkSize(512),
        unk28(nullptr),
        unk30(20)
    {}

    std::int32_t                            chunkSize;  // 00, guess: in bytes
    OwnedArray10ec770<MoppChunk10ec770>     chunks;     // 08
    OwnedArray10ec770<MoppChunkItem10ec770> unk18;      // 18
    void*                                   unk28;      // 28
    std::int32_t                            unk30;      // 30
};
static_assert(sizeof(MoppChunkInfo10ec770) == 0x38, "MoppChunkInfo10ec770 size");

// Turns the shapes that a mediator hands out into a program.
class MoppBuilder10ec770
{
public:
    explicit MoppBuilder10ec770(std::int32_t a_quality);  // callee at 0x1117570
    ~MoppBuilder10ec770();                                // callee at 0x11175e0

    void SetSplitterParams(const SplitterParams10ec770& a_params);  // callee at 0x11175f0
    void SetCostParams(const CostParams10ec770& a_params);          // callee at 0x1117610
    void SetFitParams(const FitParams10ec770& a_params);            // callee at 0x1117630

    std::int32_t GetBufferSize(hkpMoppMediator* a_mediator) const;                                       // callee at 0x1117670
    hkpMoppCode* Build(hkpMoppMediator* a_mediator, void* a_buffer, std::int32_t a_bufferSize);  // callee at 0x11176b0

    void*                 root;       // 00, guess: the tree of the last build
    MoppChunkInfo10ec770* chunkInfo;  // 08, null for code in one piece
    SplitterParams10ec770 splitter;   // 10
    CostParams10ec770     cost;       // 28
    FitParams10ec770      fit;        // 40
};
static_assert(sizeof(MoppBuilder10ec770) == 0x70, "MoppBuilder10ec770 size");

// Havok's error reporter.
class hkError
{
public:
    virtual ~hkError();                                               // 00
    virtual void   Unk01();                                           // 01
    virtual void   Unk02();                                           // 02
    virtual void   Unk03();                                           // 03
    virtual void   SetEnabled(std::uint32_t a_id, hkBool a_enabled);  // 04
    virtual hkBool IsEnabled(std::uint32_t a_id);                     // 05
};

extern hkError* g_hkError;  // rva: 0x325a898

// Builds the code for the shapes of a container. With a_chunks, the chunks of the code go to the front of that list.
hkpMoppCode* BuildMoppCode(hkpMoppMediator* a_mediator, const hkpShapeContainer* a_container, const MoppSettings10ec770& a_settings,
    ChunkArray10ec770* a_chunks);  // compared: 0x10ec770
