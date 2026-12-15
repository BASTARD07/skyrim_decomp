// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, BSSmallBlockAllocator::~BSSmallBlockAllocator, ::pools, ::lock, ::addressSpaceSize, ::pad1234, ::allocBase, ::blockPageCommitMin, ::blockPageCommit, ::megaBlockPageList, ::megaBlockCurrAlloc, ::totalFreeBlockPages, ::allowDecommits, ::pad1265, ::pad1266, BSSmallBlockAllocator::Pool, BSSmallBlockAllocator::MegaBlockPage, IMemoryStore, IMemoryStore::~IMemoryStore, BSCriticalSection, BSCriticalSection::criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCriticalSection::~BSCriticalSection, Pool::~Pool, Pool::unk00: GUESS(low); the critical section is deleted and the pools are destroyed out of line, as the listing does
#pragma once

#include <cstdint>
#include <cstddef>

// The two Win32 imports the destructors call, declared here instead of including the SDK header.
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

class IMemoryStore
{
public:
    virtual ~IMemoryStore();  // out of line
};

struct BSCriticalSection
{
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    std::uint8_t criticalSection[0x28];  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    class Pool
    {
    public:
        ~Pool();  // out of line

        std::uint8_t unk00[0x48];  // 00
    };

    struct MegaBlockPage;

    ~BSSmallBlockAllocator() override;

    Pool pools[64];                      // 0008
    BSCriticalSection lock;              // 1208
    std::uint32_t addressSpaceSize;      // 1230
    std::uint32_t pad1234;               // 1234
    char* allocBase;                     // 1238
    char* blockPageCommitMin;            // 1240
    char* blockPageCommit;               // 1248
    MegaBlockPage* megaBlockPageList;    // 1250
    MegaBlockPage* megaBlockCurrAlloc;   // 1258
    std::uint32_t totalFreeBlockPages;   // 1260
    bool allowDecommits;                 // 1264
    std::uint8_t pad1265;                // 1265
    std::uint16_t pad1266;               // 1266
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
