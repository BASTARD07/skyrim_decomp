// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part10d6a0, Part10d6a0::unk00, Partce7b10, Partce7b10::unk00, Part125ad10, Part125ad10::unk00: GUESS(low) STANDIN
// download::unk08, download::unk10, download::unk18, download::unk20, download::unk40, download::unk48, download::unk58, download::unk60, download::unk70, MarketplaceDownload::unk80, MarketplaceDownload::unk88, MarketplaceDownload::unk90, MarketplaceDownload::unk98, MarketplaceDownload::unkA0, MarketplaceDownload::unkA8, download::unk78, download::Function1292e50: GUESS(low); offsets from the image, purposes unknown
// BSPlatform::BSBNETFile::download, BSPlatform::BSBNETFile::MarketplaceDownload: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MarketplaceDownload: EXE_RTTI; the name in the image is marketplaceDownload, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part10d6a0
{
public:
    ~Part10d6a0();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Partce7b10
{
public:
    ~Partce7b10();  // callee at 0xce7b10

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part125ad10
{
public:
    ~Part125ad10();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
};

namespace BSPlatform
{
    namespace BSBNETFile
    {
        class download
        {
        public:
            virtual ~download()
            {
                Function1292e50();
            }
            void Function1292e50();  // callee at 0x1292e50

            Part10d6a0 unk08;  // 08
            std::uint8_t unk10[0x8];  // 10
            Part125ad10 unk18;  // 18
            std::uint8_t unk20[0x20];  // 20
            Partce7b10 unk40;  // 40
            std::uint8_t unk48[0x10];  // 48
            Part10d6a0 unk58;  // 58
            std::uint8_t unk60[0x10];  // 60
            Part10d6a0 unk70;  // 70
            std::uint8_t unk78[0x8];  // 78
        };
    }
}

namespace BSPlatform
{
    namespace BSBNETFile
    {
        class MarketplaceDownload : public BSPlatform::BSBNETFile::download
        {
        public:
            virtual ~MarketplaceDownload();

            Part10d6a0 unk80;  // 80
            std::uint8_t unk88[0x8];  // 88
            Part10d6a0 unk90;  // 90
            std::uint8_t unk98[0x8];  // 98
            Part10d6a0 unkA0;  // A0
            std::uint8_t unkA8[0x8];  // A8
        };
        static_assert(sizeof(MarketplaceDownload) == 0xb0, "the size its deleting destructor passes to the delete");
    }
}
