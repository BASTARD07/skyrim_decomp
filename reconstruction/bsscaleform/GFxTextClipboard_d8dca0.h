// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore: EXE_RTTI
// GFxTextClipboard: CRASHLOGGER_PDB(59818@2026.10.24)
// Data, unk00, unk08, unk10, unk18, unk20, refCount, data: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Plain values that start as zero together.
struct Data
{
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        refCount(1)
    {}
    virtual ~GRefCountImplCore();

    // volatile: the community declaration of this count has it.
    volatile std::int32_t refCount;  // 08
};

class GFxTextClipboard : public GRefCountImplCore
{
public:
    GFxTextClipboard();
    ~GFxTextClipboard() override;

    std::uint32_t unk10;  // 10
    Data          data;  // 18
};
