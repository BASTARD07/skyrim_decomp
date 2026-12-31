// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSXAudio2DataSrc::DoFinishAsyncOpen from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:191
// 0xcdbd80 BSXAudio2DataSrc::DoFinishAsyncOpen
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context, result, head, container, skipped, sound, data, count, bytes: GUESS(low)
#include "BSXAudio2DataSrc_cdbd80.h"

#include <cstring>

#include "bscore/AutoMemContext.h"

// Takes the head of the sound from the buffer that was read in the background, and gives the stream back when the whole sound is there.
bool BSXAudio2DataSrc::DoFinishAsyncOpen()
{
    AutoMemContext context(kAudioMemoryContext);
    bool           result = true;
    if (AsyncBuffer.uiDataSize < QFileSize()) {
        flags &= ~kResident;
        flags |= kStreaming;
    } else {
        flags &= ~kStreaming;
        flags |= kResident;
    }
    std::uint8_t* const   head = AsyncBuffer.pData;
    const VoiceContainer* container = reinterpret_cast<const VoiceContainer*>(head);
    if (container->IsVoiceContainer()) {
        const std::uint32_t skipped = container->QSize();
        std::uint8_t* const sound = head + skipped;
        AsyncBuffer.pData = sound;
        AsyncBuffer.uiDataSize -= skipped;
    }
    RiffFile::ScanRiff(AsyncBuffer.pData, AsyncBuffer.uiDataSize, RiffData);
    if (RiffData.uiFlags & RiffFile::RiffMetaData::kValid) {
        const std::uint8_t* data = AsyncBuffer.pData;
        if (RiffFile::XAudio2CompatibleFormat::kFormatPacked == XA2Format.wFormatTag) {
            const std::uint32_t count = RiffData.uiDPDSCount;
            if (count && XA2Format.nBlockAlign && RiffData.uiDataSize / XA2Format.nBlockAlign == count) {
                pDPDSArray = new std::uint32_t[count];
                CopyBytes_10c240(pDPDSArray, RiffData.uiDPDSCount * sizeof(std::uint32_t), data + RiffData.uiDPDSOffset, RiffData.uiDPDSCount * sizeof(std::uint32_t));
            } else {
                result = false;
            }
        }
        if (result) {
            const std::uint32_t bytes = Min(RiffData.uiDataSize, AsyncBuffer.uiDataSize - RiffData.uiDataOffset);
            memmove_s(AsyncBuffer.pBuffer, AsyncBuffer.uiBufferSize, data + RiffData.uiDataOffset, bytes);
            LeadBuff.uiSize = bytes;
            if (GetStreaming()) {
                // A streamed sound starts with whole pairs of blocks.
                LeadBuff.uiSize = bytes - bytes % (XA2Format.nBlockAlign * 2);
            }
            LeadBuff.pData = AsyncBuffer.pBuffer;
        }
    }
    if (GetResident()) {
        spAsyncStream.ptr->Close();
        spAsyncStream.Reset();
    }
    return result;
}
