// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PrepareStreamForESMFile_140C45040: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamRoot, StreamBase, StreamDerived, isOpen, unk09, unk10, unk18, g_streamContext331B550, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern void* g_streamContext331B550;

class StreamRoot
{
public:
    virtual ~StreamRoot()
    {
    }
    virtual void Slot01();
    virtual void Slot02();  // 10
};

class StreamBase : public StreamRoot
{
public:
    StreamBase()
        : isOpen(false)
    {
    }
    virtual ~StreamBase() override
    {
        if (isOpen)
        {
            static_cast<StreamRoot*>(this)->Slot02();
        }
    }
    virtual void Slot02() override;  // 10
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual std::uint32_t Slot06(void* a_arg1, void* a_arg2, void* a_arg3);  // 30

    bool isOpen;           // 08
    std::uint8_t unk09[7];  // 09
};
static_assert(offsetof(StreamBase, isOpen) == 0x08, "StreamBase::isOpen offset");
static_assert(sizeof(StreamBase) == 0x10, "StreamBase size");

class StreamDerived : public StreamBase
{
public:
    StreamDerived(void* a_arg4)
        : unk10(a_arg4)
        , unk18(g_streamContext331B550)
    {
    }
    virtual ~StreamDerived() override
    {
    }
    virtual std::uint32_t Slot06(void* a_arg1, void* a_arg2, void* a_arg3) override;  // 30

    void* unk10;  // 10
    void* unk18;  // 18
};
static_assert(offsetof(StreamDerived, unk10) == 0x10, "StreamDerived::unk10 offset");
static_assert(offsetof(StreamDerived, unk18) == 0x18, "StreamDerived::unk18 offset");
static_assert(sizeof(StreamDerived) == 0x20, "StreamDerived size");

std::uint32_t PrepareStreamForESMFile_140C45040(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4);  // compared: 0xecef30
