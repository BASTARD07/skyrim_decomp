// Source exposure: mixed (community declarations; 2013 linker map; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; class declaration informed by CommonLibSSE-NG headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; only the members ChangeBufferSize touches
// BSFile::ChangeBufferSize: SYMBOLS(tesv-2013-map); identification at this address is inferred
// BSFile::FlushBuffer, BSFile::AllocateBuffer: GUESS(low); callees at RVAs 0xeade30 and 0xebea60
// BSFile::Functioneadc50, BSFile::GetMaxBufferSize, BSFile::bufferSize20, BSFile::buffer30, BSFile::trueFilePos170, BSFile::Slot00 to Slot09, unk24, unk34, unk174: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFile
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
    virtual std::uint32_t GetMaxBufferSize();  // slot 10

    bool ChangeBufferSize(std::uint32_t a_size);
    void Functioneadc50(std::int32_t a_offset, std::int32_t a_origin);
    bool FlushBuffer();
    void AllocateBuffer(std::uint32_t a_size);

    std::uint8_t  unk08[0x18];
    std::uint32_t bufferSize20;  // 20
    std::uint8_t  unk24[0xC];
    void*         buffer30;  // 30
    std::uint8_t  unk38[0x170 - 0x38];
    std::uint32_t trueFilePos170;  // 170
    std::uint8_t  unk174[0x180 - 0x174];
};
static_assert(offsetof(BSFile, bufferSize20) == 0x20, "bufferSize20 offset");
static_assert(offsetof(BSFile, buffer30) == 0x30, "buffer30 offset");
static_assert(offsetof(BSFile, trueFilePos170) == 0x170, "trueFilePos170 offset");
