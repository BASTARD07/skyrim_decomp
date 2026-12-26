// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling, the community headers and the merged units named below; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_6_f4.cpp:184
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_7_o2.cpp:998 (read after the match; AsyncStreamFinder has the same call operator there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 (read after the match; StreamBase::SetFlags has the same loop there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_d_o2.cpp:828 (read after the match; ForEach has the same loop there)
// Adapted bodies: Malloc, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/M/MemoryManager.h:98 (MIT), without its null check.
// StreamBase::SetFlags follows the loop in the cited DoStartAsyncOpen (CC0-1.0), StreamBase::DecRef CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/StreamBase.cpp:37 (MIT).
// BSXAudio2DataSrc, BSAudioDataSrc: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSXAudio2DataSrc::DoStartAsyncOpen, AsyncStreamFinder, ErrCode, rName, rspStream, uiFoundExt, AsyncBuffer, PacketAlignedBuffer, uiStart, uiBufferSize, pBuffer, uiRead, pCurrent, spAsyncStream, DoStartPacketAlignedBufferedRead, FileID, uiFile, uiExt, uiDir, BSContainer, ForEachResult, kContinue, kStop, ForEach, SetFlags, GetAsyncStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit unmapped/support/FreeFunction_eceda0.h calls GetAsyncStream Functioneceda0
// BSResource::ID: CRASHLOGGER_PDB(59818@2026.10.24)
// tWAVEFORMATEX, format, sourceBytes, wFormatTag, nChannels, nSamplesPerSec, nAvgBytesPerSec, nBlockAlign, wBitsPerSample, cbSize, decodedPacketCumulativeBytes, audioBytes, audioData, BSAudioDataSrc::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBase, AsyncStream, StreamBase::DoOpen, StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, totalSize, StreamBase::flags, minPacketSize, AsyncStream::Unk_05, AsyncStream::Unk_06, AsyncStream::Unk_08, AsyncStream::Unk_09, AsyncStream::Unk_0A, StreamBase::kWritable, ErrorCode, ErrorCode::kNone, ErrorCode::kNotExist, ErrorCode::kUnsupported, Info, a_info: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bssystem/AsyncArchiveStream_eca6c0.h
// BSTSmallArray: from the merged bscore/BSTSmallArray_19aa30.h; BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h; labelled there
// frontQueue, messageQueues, BSAudioManager::flags, BSSoundMessage: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsaudio/BSAudioManager_ccb540.h
// SoundMessageList: CRASHLOGGER_PDB(59818@2026.10.24); as there
// NewMessage, IsRunning, kFlagRunning: GUESS(low); as there
// Functioncca610, g_soundExtensions_20cc938, g_soundExtension_3273b58, g_soundExtension_3273b68: GUESS(low); the names the merged units bsscript/GameFunctions_351e70.h and bssystem/SoundExtension_e3de0.h use
// StreamBase::Open: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bsscript/VirtualMachine_9ce6d0.h
// StreamBase::DecRef, IsWritable, kRefCountBeg, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionccc3d0, kMaxCurveValue, kUnk1BBit, IsUnk1BSet, kStreamedMask, IsStreamed, kOpenBits, a_source, a_soundID, a_value1, a_value2, a_value3, a_value4, a_value5, a_array, Malloc, uiStreamingThreshold, kAudioFlag, a_file, a_extension, a_folder, a_id, a_stream, a_functor, a_fileID, a_buffer, a_size, a_offset, a_flags, unkNN: GUESS(low)
// AsyncStream::StartPacketAlignedBufferedRead, id: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:44 resembles StreamBase::IsWritable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:73 resembles StreamBase::Open (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:241 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAudioManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the same text as in bsaudio/BSAudioManager_ccc3d0.h, whose NiPointer does not go together with bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmallArray_19aa30.h"
#include "bscore/MemoryManager.h"
#include "bsscript/Actor_6c5220.h"

namespace BSContainer
{
    enum ForEachResult
    {
        kContinue = 0,
        kStop = 1
    };
}

// Takes memory from the process allocator, in the current memory context.
inline void* Malloc(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSResource
{
    // How a stream operation went.
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNotExist = 1,
        kUnsupported = 8
    };

    struct Info;

    // The checksums of a file name and its extension.
    struct FileID
    {
        FileID(std::uint32_t a_file, std::uint32_t a_extension);  // callee at 0xed3d40

        std::uint32_t uiFile;  // 00
        std::uint32_t uiExt;   // 04
    };

    // The same with the checksum of the folder.
    struct ID : public FileID
    {
        ID(std::uint32_t a_file, std::uint32_t a_extension, std::uint32_t a_folder) :
            FileID(a_file, a_extension),
            uiDir(a_folder)
        {}

        std::uint32_t uiDir;  // 08
    };
    static_assert(sizeof(ID) == 0xC, "BSResource::ID size");

    // Root of the resource streams; the reference count lives in the upper bits of flags. Written alike in
    // bsscript/VirtualMachine_9ce6d0.h, the one that uses Open.
    class StreamBase
    {
    public:
        static constexpr long kWritable = 1 << 0;
        // The three bits above it say how the stream is open.
        static constexpr long kOpenBits = 0xE;
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        virtual ~StreamBase();                          // 00
        virtual ErrorCode     DoOpen() = 0;             // 01
        virtual void          DoClose() = 0;            // 02
        virtual std::uint64_t DoGetKey() const;         // 03
        virtual ErrorCode     DoGetInfo(Info& a_info);  // 04

        bool IsWritable() const { return (flags & kWritable) != 0; }

        // Sets bits of the flags. Other threads may change the word, so this retries until nobody interfered.
        void SetFlags(long a_flags)
        {
            long previous;
            do {
                previous = flags;
                // atomic compare-exchange: streams are shared between threads
            } while (_InterlockedCompareExchange(&flags, previous | a_flags, previous) != previous);
        }

        // Marks the stream as open and opens it.
        ErrorCode Open()
        {
            SetFlags(kOpenBits);
            return DoOpen();
        }

        // Drops one reference and returns the count bits that are left.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // atomic compare-exchange: streams are shared between threads
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long          flags;      // 10
    };
    static_assert(sizeof(StreamBase) == 0x18, "StreamBase size");

    // A stream that is read in the background.
    class AsyncStream : public StreamBase
    {
    public:
        // Room for a read that has to start and end on the borders of packets.
        class PacketAlignedBuffer
        {
        public:
            std::uint64_t uiStart;       // 00
            std::uint32_t uiBufferSize;  // 08
            void*         pBuffer;       // 10
            std::uint64_t uiRead;        // 18
            void*         pCurrent;      // 20
        };

        static constexpr long kAudioFlag = 8;

        // Starts a read into a buffer unless the stream is one to write to.
        ErrorCode StartPacketAlignedBufferedRead(PacketAlignedBuffer* a_buffer, std::uint64_t a_size, std::uint64_t a_offset)
        {
            return IsWritable() ? ErrorCode::kUnsupported : DoStartPacketAlignedBufferedRead(a_buffer, a_size, a_offset);
        }

        virtual void Unk_05();                                                                                                                   // 05
        virtual void Unk_06();                                                                                                                   // 06
        virtual ErrorCode DoStartPacketAlignedBufferedRead(PacketAlignedBuffer* a_buffer, std::uint64_t a_size, std::uint64_t a_offset);  // 07
        virtual void Unk_08();                                                                                                                   // 08
        virtual void Unk_09();                                                                                                                   // 09
        virtual ErrorCode Unk_0A();                                                                                                              // 0A

        std::uint32_t minPacketSize;  // 18
    };
    static_assert(sizeof(AsyncStream) == 0x20, "AsyncStream size");
}

namespace BSResource
{
    // Finds the stream of a file.
    ErrorCode GetAsyncStream(const ID& a_id, BSTSmartPointer<AsyncStream>& a_stream);  // callee at 0xeceda0
}

namespace BSContainer
{
    // Calls a functor with each element of an array until it wants to stop.
    template <class T, std::size_t Count, class Functor>
    ForEachResult ForEach(BSTSmallArray<T, Count>& a_array, Functor& a_functor)
    {
        const T*       it = a_array.size == 0 ? nullptr : static_cast<const T*>(a_array.GetData());
        const T* const last = a_array.size == 0 ? nullptr : static_cast<const T*>(a_array.GetData()) + a_array.size;
        for (; it != last; ++it)
        {
            if (a_functor(*it) == kStop)
            {
                return kStop;
            }
        }
        return kContinue;
    }
}

extern BSTSmallArray<BSResource::ID, 3> g_soundExtensions_20cc938;  // data at 0x20cc938, the extensions a sound file may have
extern const BSResource::ID g_soundExtension_3273b58;                // data at 0x3273b58, guess: that of voice files
extern const BSResource::ID g_soundExtension_3273b68;                // data at 0x3273b68, guess: that of compressed sound

struct BSSoundMessage;
class SoundMessageList;

// What runs the sounds (partial view, up to the flags).
class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    // Sends a sound five values from 0 to 100.
    void Functionccc3d0(std::uint32_t a_soundID, std::uint16_t a_value1, std::uint16_t a_value2, std::uint16_t a_value3, std::uint16_t a_value4,
                        std::uint16_t a_value5);  // compared: 0xccc3d0

    BSSoundMessage* NewMessage(const BSSoundMessage* a_source);  // callee at 0xccfe00

    static constexpr std::uint32_t kFlagRunning = 1;
    static constexpr std::uint16_t kMaxCurveValue = 100;

    // Whether the audio thread takes messages.
    bool IsRunning() const { return (flags & kFlagRunning) != 0; }

    std::int32_t      frontQueue;            // 000
    std::uint32_t     unk004;                // 004
    SoundMessageList* messageQueues[2];      // 008
    std::uint64_t     unk018[34];            // 018
    std::uint32_t     unk128;                // 128
    std::uint32_t     uiStreamingThreshold;  // 12C
    std::uint64_t     unk130[7];             // 130
    std::uint32_t     unk168;                // 168
    std::uint32_t     flags;                 // 16C
};
static_assert(offsetof(BSAudioManager, flags) == 0x16C, "BSAudioManager::flags offset");
static_assert(offsetof(BSAudioManager, uiStreamingThreshold) == 0x12C, "BSAudioManager::uiStreamingThreshold offset");

// The data of a sound, for the audio system named by the parameter.
template <class T>
class BSAudioDataSrc : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAudioDataSrc();  // 00

    // Tries the known extensions of a sound file until one has a stream.
    class AsyncStreamFinder
    {
    public:
        BSContainer::ForEachResult operator()(const BSResource::ID& a_extension)
        {
            const BSResource::ID id(rName->uiFile, a_extension.uiExt, rName->uiDir);
            ErrCode = BSResource::GetAsyncStream(id, *rspStream);
            if (ErrCode == BSResource::ErrorCode::kNone && *rspStream)
            {
                uiFoundExt = a_extension.uiExt;
                return BSContainer::kStop;
            }
            return BSContainer::kContinue;
        }

        BSResource::ErrorCode                     ErrCode;     // 00
        const BSResource::ID*                     rName;       // 08
        BSTSmartPointer<BSResource::AsyncStream>* rspStream;   // 10
        std::uint32_t                             uiFoundExt;  // 18
    };

    bool IsUnk1BSet() const { return ((flags >> kUnk1BBit) & 1) != 0; }

    // True when the data is read piece by piece while it plays.
    bool IsStreamed() const { return (flags & kStreamedMask) != 0; }

    static constexpr std::uint32_t kUnk1BBit = 27;
    static constexpr std::uint32_t kStreamedMask = 0x3000000;

    std::uint32_t                            flags;          // 0C
    BSTSmartPointer<BSResource::AsyncStream> spAsyncStream;  // 10
};

#pragma pack(push, 2)
struct tWAVEFORMATEX
{
    std::uint16_t wFormatTag;       // 00
    std::uint16_t nChannels;        // 02
    std::uint32_t nSamplesPerSec;   // 04
    std::uint32_t nAvgBytesPerSec;  // 08
    std::uint16_t nBlockAlign;      // 0C
    std::uint16_t wBitsPerSample;   // 0E
    std::uint16_t cbSize;           // 10
};
#pragma pack(pop)

class BSXAudio2DataSrc : public BSAudioDataSrc<BSXAudio2DataSrc>
{
public:
    ~BSXAudio2DataSrc() override;  // 00

    // Finds the stream of a sound file, opens it and starts to read its beginning.
    bool DoStartAsyncOpen(const BSResource::ID& a_fileID);  // compared: 0xcdbb60

    std::uint64_t                                unk18;                         // 18
    tWAVEFORMATEX                                format;                        // 20
    std::uint16_t                                unk32;                         // 32
    std::uint32_t                                unk34;                         // 34
    std::uint32_t                                unk38;                         // 38
    std::uint32_t                                unk3C;                         // 3C
    std::uint32_t                                unk40;                         // 40
    std::uint32_t                                unk44;                         // 44
    std::uint64_t                                unk48;                         // 48
    std::uint64_t                                unk50;                         // 50
    std::uint64_t                                unk58;                         // 58
    std::uint32_t                                unk60;                         // 60
    std::uint32_t                                sourceBytes;                   // 64
    std::uint32_t                                unk68;                         // 68
    std::uint32_t                                unk6C;                         // 6C
    std::uint64_t                                unk70;                         // 70
    std::uint32_t                                unk78;                         // 78
    std::uint32_t                                unk7C;                         // 7C
    BSResource::AsyncStream::PacketAlignedBuffer AsyncBuffer;                   // 80
    std::uint32_t*                               decodedPacketCumulativeBytes;  // A8
    std::uint32_t                                audioBytes;                    // B0
    std::uint8_t*                                audioData;                     // B8
};
static_assert(offsetof(BSXAudio2DataSrc, AsyncBuffer) == 0x80, "BSXAudio2DataSrc::AsyncBuffer offset");
static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc size");
