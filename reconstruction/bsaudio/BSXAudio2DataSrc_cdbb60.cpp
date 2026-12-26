// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_6_f4.cpp:184
// 0xcdbb60 BSXAudio2DataSrc::DoStartAsyncOpen
// Adapted bodies: DoStartAsyncOpen follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSXAudio2DataSrc_cdbb60.h"

// The memory context sound data is allocated in.
static constexpr std::uint32_t kSoundDataContext = 0x2D;
// How much of a long sound is read ahead: a part of its size and this much on top.
static constexpr std::uint32_t kReadAheadDivisor = 2500;
static constexpr std::uint32_t kReadAheadBase = 0x20080;

// Finds the stream of a sound file, opens it and starts to read its beginning; true when the read has started.
bool BSXAudio2DataSrc::DoStartAsyncOpen(const BSResource::ID& a_fileID)
{
    AutoMemContext context(kSoundDataContext);
    bool started = false;

    AsyncStreamFinder finder;
    finder.ErrCode = BSResource::ErrorCode::kNotExist;
    finder.rName = &a_fileID;
    finder.rspStream = &spAsyncStream;
    BSContainer::ForEach(g_soundExtensions_20cc938, finder);

    if (finder.ErrCode == BSResource::ErrorCode::kNone && *finder.rspStream)
    {
        BSResource::AsyncStream* const stream = spAsyncStream.get();
        stream->SetFlags(BSResource::AsyncStream::kAudioFlag);
        if (stream->DoOpen() == BSResource::ErrorCode::kNone)
        {
            std::uint32_t size = spAsyncStream->totalSize;
            // Only a long file of compressed sound is read in part. NOTE: original; a voice file is ruled out as well although the
            // two extensions differ. The cited body has a limit of its own for a second extension at this place.
            if (finder.uiFoundExt == g_soundExtension_3273b68.uiExt && size > BSAudioManager::Functioncca610()->uiStreamingThreshold
                && finder.uiFoundExt != g_soundExtension_3273b58.uiExt)
            {
                const std::uint32_t readAhead = size / kReadAheadDivisor + kReadAheadBase;
                if (readAhead < size)
                {
                    size = readAhead;
                }
            }

            AsyncBuffer.uiBufferSize = size + 2 * spAsyncStream->minPacketSize - size % spAsyncStream->minPacketSize;
            AsyncBuffer.pBuffer = Malloc(AsyncBuffer.uiBufferSize);
            started = spAsyncStream->StartPacketAlignedBufferedRead(&AsyncBuffer, size, 0) == BSResource::ErrorCode::kNone;
        }
    }
    return started;
}
