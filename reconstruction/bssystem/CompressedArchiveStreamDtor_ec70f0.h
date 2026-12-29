// Source exposure: mixed (the pinned image listing; through bssystem/ArchiveStream_ec6700.h, community declarations, CrashLogger PDB names and type information of the image).
// Code origin: original reconstruction from the pinned image listing; the base class and the member types come from the included header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CompressedArchiveStreamDtor_ec70f0: STANDIN GUESS(low); CompressedArchiveStream, whose merged views in CompressedArchiveStream_ec7050.h derive from a stream without a destructor body
// unk30, unk38: GUESS(low); the class is 0x40 bytes large
// ArchiveStream: from the included header, labelled there
#pragma once

#include <cstdint>

#include "ArchiveStream_ec6700.h"

namespace BSResource
{
    // A stream over a file that is packed inside the archive.
    class CompressedArchiveStreamDtor_ec70f0 : public ArchiveStream
    {
    public:
        ~CompressedArchiveStreamDtor_ec70f0() override;  // 00, compared: 0xec70f0
        ErrorCode DoOpen() override;                     // 01
        void      DoClose() override;                    // 02

        void*         unk30;  // 30
        std::uint64_t unk38;  // 38
    };
    static_assert(sizeof(CompressedArchiveStreamDtor_ec70f0) == 0x40, "CompressedArchiveStreamDtor_ec70f0 size");
}
