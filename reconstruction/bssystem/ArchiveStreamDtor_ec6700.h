// Source exposure: mixed (the pinned image listing; through bssystem/ArchiveStream_ec6700.h, community declarations, CrashLogger PDB names and type information of the image).
// Code origin: original reconstruction from the pinned image listing; the base class and the member types come from the included header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ArchiveStreamDtor_ec6700: STANDIN GUESS(low); BSResource::ArchiveStream, whose merged declaration has its destructor inline
// source, startOffset, currentOffset, name: as in the merged ArchiveStream, labelled there
// Stream, SharedArchiveSourcePtr, BSFixedString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ArchiveStream_ec6700.h"

namespace BSResource
{
    // A stream over a file that lies in an archive. The image has its destructor twice, here and at 0xec70f0.
    class ArchiveStreamDtor_ec6700 : public Stream
    {
    public:
        ~ArchiveStreamDtor_ec6700() override;  // 00, compared: 0xec6700
        ErrorCode DoOpen() override;     // 01
        void      DoClose() override;    // 02

        SharedArchiveSourcePtr source;         // 18
        std::uint32_t          startOffset;    // 20
        std::uint32_t          currentOffset;  // 24
        BSFixedString          name;           // 28
    };
    static_assert(offsetof(ArchiveStreamDtor_ec6700, source) == offsetof(ArchiveStream, source), "source offset");
    static_assert(offsetof(ArchiveStreamDtor_ec6700, name) == offsetof(ArchiveStream, name), "name offset");
    static_assert(sizeof(ArchiveStreamDtor_ec6700) == sizeof(ArchiveStream), "the size of the merged class");
}
