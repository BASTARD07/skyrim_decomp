// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:847 (BSAudioDataSrc::SyncStreamFinder; what it does with an extension is written from the listing)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412e0000_2_f4.cpp:499 (BSTArray::ForEach, whose size test stands here in front of the loop)
// Adapted bodies: SyncStreamFinder::SyncStreamFinder and ForEach from the sibling bodies above
// BSResource, ID, FileID, FileID::uiFile, FileID::uiExt, ID::uiDir, SyncStreamFinder, eResult, uiExt, uiStreamingThreshold, ForEachResult, Continue, Stop, BSContainer, ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager: CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// OpenResource, OpenStreamcdc9a0, rID, rStream, g_resourceIDs20cc938, g_soundExtension3273b58, g_soundExtension3273b68: GUESS(low)
// a_file, a_ext, a_dir, a_id, a_stream, a_extension, a_array, a_functor, item, end, unk000: GUESS(low)
// BSTSmallArray, AutoScrapBuffer, BSTSmartPointer, BSXAudio2DataSrc and the streams: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXAudio2DataSrc_cdbd80.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTSmallArray_19aa30.h"

namespace BSContainer
{
    // Whether a walk over a container goes on.
    enum class ForEachResult
    {
        Continue = 0,
        Stop = 1
    };
}

namespace BSResource
{
    // The hashed name of a file without its folder.
    struct FileID
    {
        FileID(std::uint32_t a_file, std::uint32_t a_ext);  // callee at 0xed3d40

        std::uint32_t uiFile;  // 00
        std::uint32_t uiExt;   // 04
    };

    // The hashed name of a file.
    struct ID : public FileID
    {
        ID(std::uint32_t a_file, std::uint32_t a_ext, std::uint32_t a_dir) :
            FileID(a_file, a_ext),
            uiDir(a_dir)
        {}

        std::uint32_t uiDir;  // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");

    // Finds a file and makes a stream for it.
    ErrorCode OpenResource(const ID& a_id, BSTSmartPointer<Stream>& a_stream);  // callee at 0xece9b0
}

// Opens a stream that reads in the background.
BSResource::ErrorCode OpenStreamcdc9a0(BSResource::StreamBase& a_stream);  // callee at 0xcdc9a0

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    std::uint8_t  unk000[0x12C];         // 000
    std::uint32_t uiStreamingThreshold;  // 12C, files up to this size are read as a whole
};
static_assert(offsetof(BSAudioManager, uiStreamingThreshold) == 0x12C, "BSAudioManager::uiStreamingThreshold offset");

// The file name extensions of sounds, in the order in which they are tried. The merged bscore/BSTSmallArray_178ec30.cpp holds it.
extern BSTSmallArray<BSResource::ID, 3> g_resourceIDs20cc938;  // rva: 0x20cc938

// Two of these extensions; the merged bssystem/SoundExtension_e3de0.cpp and SoundExtension_e3e80.cpp make them.
extern BSResource::ID g_soundExtension3273b58;  // rva: 0x3273b58
extern BSResource::ID g_soundExtension3273b68;  // rva: 0x3273b68

// Tries extensions until a file is found.
class SyncStreamFinder
{
public:
    SyncStreamFinder(const BSResource::ID& a_id, BSTSmartPointer<BSResource::Stream>& a_stream) :
        eResult(BSResource::ErrorCode::kNotExist), rID(a_id), rStream(a_stream)
    {}

    BSContainer::ForEachResult operator()(const BSResource::ID& a_extension)
    {
        eResult = BSResource::OpenResource(BSResource::ID(rID.uiFile, a_extension.uiExt, rID.uiDir), rStream);
        if (eResult == BSResource::ErrorCode::kNone && rStream.ptr) {
            uiExt = a_extension.uiExt;
            return BSContainer::ForEachResult::Stop;
        }
        return BSContainer::ForEachResult::Continue;
    }

    BSResource::ErrorCode                eResult;
    const BSResource::ID&                rID;
    BSTSmartPointer<BSResource::Stream>& rStream;
    std::uint32_t                        uiExt;  // set when a file was found
};

// Hands the items of an array to a functor until it says stop.
template <class T, std::size_t N, class F>
inline void ForEach(BSTSmallArray<T, N>& a_array, F& a_functor)
{
    if (a_array.size) {
        T*       item = static_cast<T*>(a_array.GetData());
        T* const end = static_cast<T*>(a_array.GetData()) + a_array.size;
        for (; item != end; ++item) {
            if (a_functor(*item) == BSContainer::ForEachResult::Stop) {
                break;
            }
        }
    }
}
