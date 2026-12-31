// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSXAudio2DataSrc::DoQueuedSyncOpen from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:890
// 0xcdb780 BSXAudio2DataSrc::DoQueuedSyncOpen
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context, stream, result, finder, size, buffer, bytesRead, readResult, data, container, skipped, count: GUESS(low)
#include "BSXAudio2DataSrc_cdb780.h"

#include "bscore/AutoMemContext.h"

// Opens a sound file under the first extension that exists, reads its head, or all of it when it is short, and keeps the packet table and the sound data.
bool BSXAudio2DataSrc::DoQueuedSyncOpen(const BSResource::ID& a_fileID)
{
    AutoMemContext                      context(kAudioMemoryContext);
    BSTSmartPointer<BSResource::Stream> stream{ nullptr };
    bool                                result = true;
    SyncStreamFinder                    finder(a_fileID, stream);
    ForEach(g_resourceIDs20cc938, finder);
    if (finder.eResult == BSResource::ErrorCode::kNone && finder.rStream.ptr) {
        if (stream.ptr->Open() == BSResource::ErrorCode::kNone) {
            std::uint32_t size = stream.ptr->totalSize;
            if (finder.uiExt == g_soundExtension3273b68.uiExt && size > BSAudioManager::GetSingleton()->uiStreamingThreshold && finder.uiExt != g_soundExtension3273b58.uiExt) {
                // A long file with the one extension and not the other (the sibling tests the same pair, line 901 there) is streamed: the block behind its heads and its packet table is enough to start with.
                size = Min(size / 2500 + 0x20080, size);
            }
            if (size < stream.ptr->totalSize) {
                if (stream.ptr->DoCreateAsync(spAsyncStream) == BSResource::ErrorCode::kNone && OpenStreamcdc9a0(*spAsyncStream.ptr) == BSResource::ErrorCode::kNone) {
                    flags &= ~kResident;
                    flags |= kStreaming;
                }
            } else {
                flags &= ~kStreaming;
                flags |= kResident;
            }

            AutoScrapBuffer             buffer(size, kScratchAlignment);
            std::uint64_t               bytesRead = 0;
            const BSResource::ErrorCode readResult = stream.ptr->Read(buffer.QPtr(), size, bytesRead);
            stream.ptr->Close();
            if (readResult == BSResource::ErrorCode::kNone && bytesRead == size) {
                const std::uint8_t*   data = static_cast<const std::uint8_t*>(buffer.QPtr());
                const VoiceContainer* container = reinterpret_cast<const VoiceContainer*>(data);
                if (container->IsVoiceContainer()) {
                    const std::uint32_t skipped = container->QSize();
                    data += skipped;
                    size -= skipped;
                }
                RiffFile::ScanRiff(data, size, RiffData);
                if (RiffData.uiFlags & RiffFile::RiffMetaData::kValid) {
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
                        size = Min(RiffData.uiDataSize, size - RiffData.uiDataOffset);
                        if (RiffFile::XAudio2CompatibleFormat::kFormatPacked == RiffData.rFormat.wFormatTag && GetStreaming()) {
                            // A streamed sound starts with whole pairs of blocks.
                            size -= size % (XA2Format.nBlockAlign * 2);
                        }
                        LeadBuff.uiSize = size;
                        LeadBuff.pData = new std::uint8_t[size];
                        CopyBytes_10c240(LeadBuff.pData, size, data + RiffData.uiDataOffset, size);
                    }
                }
            }
        }
    }
    return (RiffData.uiFlags & RiffFile::RiffMetaData::kValid) && result;
}
