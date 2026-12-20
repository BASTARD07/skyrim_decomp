// Source exposure: mixed (local target observations; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterpItem, InterpItem::WriteToStream: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); shape lead from the x64 sibling index, never evidence
// NiBlendInterpolator, NiBlendInterpolator::Functionf5d220, blendSource, blendWeight, normalizedWeight, rank, easeTimer: GUESS(low)
// NiStream, NiStream::SaveLinkID, NiBinaryStream, NiBinaryStream::Write, _absoluteCurrentPos, _writeFn, oStr: GUESS(low); slot and member offsets observed in this unit only
#pragma once

#include <cstdint>
#include <cstddef>

class NiInterpolator;

class NiBinaryStream
{
public:
    void* unobservedVtable;             // 00
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unobserved0C;          // 0C
    void* _readFn;                      // 10
    std::uint32_t (*_writeFn)(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);  // 18

    // One binary write; the transferred byte count advances the stream position.
    void Write(const void* data, std::uint32_t size);
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x8, "stream position offset");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "write callback offset");

class NiStream
{
public:
    virtual ~NiStream();                                        // 00
    virtual void unk02();                                       // 08
    virtual void unk03();                                       // 10
    virtual void unk04();                                       // 18
    virtual void unk05();                                       // 20
    virtual void unk06();                                       // 28
    virtual void unk07();                                       // 30
    virtual void unk08();                                       // 38
    virtual void unk09();                                       // 40
    virtual void unk0A();                                       // 48
    virtual void unk0B();                                       // 50
    virtual void unk0C();                                       // 58
    virtual void SaveLinkID(NiInterpolator* object);            // 60

    std::uint8_t unobserved08[0x298];                            // 08
    NiBinaryStream* oStr;                                       // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "output stream offset");

class NiBlendInterpolator
{
public:
    // One interpolation item: a blend source with its weights, rank and ease timer.
    struct InterpItem
    {
        NiInterpolator* blendSource;    // 00
        float blendWeight;              // 08
        float normalizedWeight;         // 0C
        std::uint8_t rank;              // 10
        std::uint8_t unobserved11[3];    // 11
        float easeTimer;                // 14
    };
    static_assert(offsetof(InterpItem, blendWeight) == 0x08, "blend weight offset");
    static_assert(offsetof(InterpItem, normalizedWeight) == 0x0C, "normalized weight offset");
    static_assert(offsetof(InterpItem, rank) == 0x10, "rank offset");
    static_assert(offsetof(InterpItem, easeTimer) == 0x14, "ease timer offset");
    static_assert(sizeof(InterpItem) == 0x18, "one interpolation item");

    // The pinned target reads the item fields through `this`, so this unit views the item first.
    void Functionf5d220(NiStream* stream);

    InterpItem item;  // 00
};
static_assert(offsetof(NiBlendInterpolator, item) == 0x00, "item at the front of this view");
