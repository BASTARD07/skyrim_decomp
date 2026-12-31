// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:921 (skipping the voice container), :909 (the two flags), :858 (GetStreaming), :774 (Stream::Open) in BSXAudio2DataSrc::DoQueuedSyncOpen
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:241 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_d_f4.cpp:174 resembles Stream::Open (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:69 resembles Stream::Read (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:44 resembles StreamBase::IsWritable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 (Min)
// Adapted bodies: StreamBase::Close from the merged bssystem/BSIStream_fe4e10.h; StreamBase::DecRef from the merged bssystem/AsyncArchiveStream_eca6c0.h; Stream::Read from the merged bsscript/VirtualMachine_9ce6d0.h; Stream::Open, StreamBase::IsWritable, GetStreaming, VoiceContainer::IsVoiceContainer and VoiceContainer::QSize from the sibling body above, Min from the second one
// BSResource, ErrorCode, kNone, kNotExist, kUnsupported, SeekMode, kSet, ID, Info, StreamBase, Stream, AsyncStream, DoOpen, DoClose, DoGetKey, DoGetInfo, DoClone, DoRead, DoWrite, DoSeek, DoSetEndOfStream, DoGetName, DoCreateAsync, DecRef, IsWritable, totalSize, flags, kRefCountBeg, kRefCountMask, kWritable, a_info, a_out, a_buffer, a_toRead, a_read, a_toWrite, a_written, a_toSeek, a_mode, a_sought, a_dst, a_streamOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSXAudio2DataSrc: EXE_RTTI; a partial view with the members of its bases
// DoFinishAsyncOpen, RiffFile, ScanRiff, XAudio2CompatibleFormat, RiffMetaData, XAud2SoundBuffer, XA2Format, RiffData, AsyncBuffer, pDPDSArray, LeadBuff, spAsyncStream, DoQueuedSyncOpen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// wFormatTag, nChannels, nSamplesPerSec, nAvgBytesPerSec, nBlockAlign, wBitsPerSample, uiDataOffset, uiDataSize, uiDPDSOffset, uiDPDSCount, uiFlags, pBuffer, uiBufferSize, pData, uiSize, GetStreaming, Open, Close, Read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PacketAlignedBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Min: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kAudioMemoryContext, VoiceContainer, tag, dataSize, QSize, IsVoiceContainer, QFileSize, GetResident, kTag, kSwappedTag, kValid, kResident, kStreaming, kAccessBits, kFormatPacked, operator new[], CopyBytes_10c240: GUESS(low)
// a_fileID, a_size, a_data, a_riff, a_destination, a_destinationSize, a_source, a_count, seen, previous, expected, desired: GUESS(low)
// refCount, unk0C, unk04, unk08, unk10, unk18, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"

class BSFixedString;

// The game's array allocation; the merged unmapped/wrappers/MemoryAllocDynamic.cpp holds it.
void* operator new[](std::size_t a_size);  // callee at 0x10ba30

// Copies a_count bytes into a destination of the given size.
void CopyBytes_10c240(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);  // callee at 0x10c240

namespace BSResource
{
    struct Info;
    struct ID;
    class AsyncStream;

    enum class ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNotExist = 1,
        kUnsupported = 8
    };

    enum class SeekMode : std::uint32_t
    {
        kSet = 0
    };

    // A stream of resource data. Its state is in the low bits of the flags, the number of its holders in the bits above.
    class StreamBase
    {
    public:
        static constexpr long kWritable = 0x1;
        static constexpr long kAccessBits = 0xE;
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        virtual ~StreamBase();                     // 00
        virtual ErrorCode DoOpen() = 0;            // 01
        virtual void DoClose() = 0;                // 02
        virtual std::uint64_t DoGetKey() const;    // 03
        virtual ErrorCode DoGetInfo(Info& a_info);  // 04

        // Forgets how the stream is open and closes it.
        void Close()
        {
            long seen;
            do {
                seen = flags;
                // interlocked: streams are shared between threads
            } while (_InterlockedCompareExchange(&flags, seen & ~kAccessBits, seen) != seen);
            DoClose();
        }

        // Drops one holder and returns the bits that count the others.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // interlocked: streams are shared between threads
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        bool IsWritable() const { return (flags & kWritable) != 0; }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long          flags;      // 10
    };
    static_assert(offsetof(StreamBase, flags) == 0x10, "StreamBase::flags offset");

    // A stream that is read while the caller waits.
    class Stream : public StreamBase
    {
    public:
        // Marks the stream as open and opens it.
        ErrorCode Open()
        {
            long seen;
            do {
                seen = flags;
                // interlocked: streams are shared between threads
            } while (_InterlockedCompareExchange(&flags, seen | kAccessBits, seen) != seen);
            return DoOpen();
        }

        // Reads from a stream that is not open for writing.
        ErrorCode Read(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const
        {
            return IsWritable() ? ErrorCode::kUnsupported : DoRead(a_buffer, a_toRead, a_read);
        }

        virtual void DoClone(BSTSmartPointer<Stream>& a_out) const = 0;                                                // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;             // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const = 0;  // 07
        virtual ErrorCode DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought) const = 0;          // 08
        virtual ErrorCode DoSetEndOfStream();                                                                          // 09
        virtual bool DoGetName(BSFixedString& a_dst) const;                                                            // 0A
        virtual ErrorCode DoCreateAsync(BSTSmartPointer<AsyncStream>& a_streamOut) const;                              // 0B
    };

    // A stream that reads in the background; its own slots are not needed here.
    class AsyncStream : public StreamBase
    {
    public:
        // The memory that a read in the background fills.
        struct PacketAlignedBuffer
        {
            std::uint64_t unk00;         // 00
            std::uint64_t unk08;         // 08
            std::uint8_t* pBuffer;       // 10
            std::uint32_t uiDataSize;    // 18
            std::uint32_t uiBufferSize;  // 1C
            std::uint8_t* pData;         // 20
        };
    };
}

namespace RiffFile
{
    // The head of a wave format; the formats it stands for have more members.
    struct XAudio2CompatibleFormat
    {
        // The packed format whose data needs the table of decoded packet sizes.
        static constexpr std::uint16_t kFormatPacked = 0x161;

        std::uint16_t wFormatTag;       // 00
        std::uint16_t nChannels;        // 02
        std::uint32_t nSamplesPerSec;   // 04
        std::uint32_t nAvgBytesPerSec;  // 08
        std::uint16_t nBlockAlign;      // 0C
        std::uint16_t wBitsPerSample;   // 0E
        std::uint8_t  unk10[0x28];      // 10
    };
    static_assert(sizeof(XAudio2CompatibleFormat) == 0x38, "XAudio2CompatibleFormat size");

    // What the chunks of a sound file say.
    struct RiffMetaData
    {
        static constexpr std::uint32_t kValid = 0x1;

        XAudio2CompatibleFormat& rFormat;       // 00
        std::uint32_t            uiDataOffset;  // 08
        std::uint32_t            uiDataSize;    // 0C
        std::uint32_t            uiDPDSOffset;  // 10
        std::uint32_t            uiDPDSCount;   // 14
        std::uint64_t            unk18;         // 18
        std::uint32_t            uiFlags;       // 20
    };
    static_assert(offsetof(RiffMetaData, uiFlags) == 0x20, "RiffMetaData::uiFlags offset");
    static_assert(sizeof(RiffMetaData) == 0x28, "RiffMetaData size");

    // Reads the chunks at the start of a sound file.
    void ScanRiff(const void* a_data, std::uint32_t a_size, RiffMetaData& a_riff);  // callee at 0xcdca30
}

// The allocation context of sound data.
constexpr std::uint32_t kAudioMemoryContext = 0x2D;

// The smaller of two values.
template <class T>
inline T Min(T a, T b)
{
    return a < b ? a : b;
}

// The container of a voice line: this head, the lip data, then the sound file.
struct VoiceContainer
{
    static constexpr std::uint32_t kTag = 0x455A5546;
    static constexpr std::uint32_t kSwappedTag = 0x46555A45;

    bool IsVoiceContainer() const { return tag == kTag || tag == kSwappedTag; }

    // The number of bytes before the sound file.
    std::uint32_t QSize() const { return dataSize + static_cast<std::uint32_t>(sizeof(VoiceContainer)); }

    std::uint32_t tag;       // 00
    std::uint32_t unk04;     // 04
    std::uint32_t dataSize;  // 08
};
static_assert(sizeof(VoiceContainer) == 0xC, "VoiceContainer size");

// The data of a sound.
class BSXAudio2DataSrc
{
public:
    // Bits of flags.
    static constexpr std::uint32_t kResident = 0x1000000;
    static constexpr std::uint32_t kStreaming = 0x2000000;

    struct XAud2SoundBuffer
    {
        std::uint32_t uiSize;  // 00
        std::uint8_t* pData;   // 08
    };

    virtual ~BSXAudio2DataSrc();  // 00

    // Opens a sound file and waits for its data. Returns whether the sound can be played.
    bool DoQueuedSyncOpen(const BSResource::ID& a_fileID);  // callee at 0xcdb780

    // Uses the head of the sound once it has arrived. Returns whether the sound can be played.
    bool DoFinishAsyncOpen();  // compared: 0xcdbd80

    // The size of the whole file.
    std::uint32_t QFileSize() const { return spAsyncStream.ptr->totalSize; }

    // Whether the whole sound was read when it was opened.
    bool GetResident() const { return ((flags >> 24) & 1) != 0; }

    // Whether the sound is read in pieces while it plays.
    bool GetStreaming() const { return ((flags >> 25) & 1) != 0; }

    std::uint32_t                            refCount;       // 08
    std::uint32_t                            flags;          // 0C
    BSTSmartPointer<BSResource::AsyncStream> spAsyncStream;  // 10
    std::uint64_t                            unk18;          // 18
    RiffFile::XAudio2CompatibleFormat        XA2Format;      // 20
    RiffFile::RiffMetaData                   RiffData;       // 58
    BSResource::AsyncStream::PacketAlignedBuffer AsyncBuffer;    // 80
    std::uint32_t*                           pDPDSArray;     // A8
    XAud2SoundBuffer                         LeadBuff;       // B0
};
static_assert(offsetof(BSXAudio2DataSrc, spAsyncStream) == 0x10, "BSXAudio2DataSrc::spAsyncStream offset");
static_assert(offsetof(BSXAudio2DataSrc, RiffData) == 0x58, "BSXAudio2DataSrc::RiffData offset");
static_assert(offsetof(BSXAudio2DataSrc, AsyncBuffer) == 0x80, "BSXAudio2DataSrc::AsyncBuffer offset");
static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc size");
