// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; through the merged units, sibling symbol map).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ID::ID(const ID&) and ID::FileKey from bssystem/EntryDBBase_20bd20.h.
// AnimationStreamLoadGame, IAnimationStreamRead: EXE_RTTI
// BGSLoadGameBuffer, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionbea4f0, ReadFlag, GetVersion, ReadID, ReadCount, loadBuffer, Slot02, Slot03, Slot04, Slot06, Slot08, Slot09, Slot0A, kFirstVersionWithFlag, FileKey, IsEmpty: GUESS(low)
// a_files, a_flag, a_value, a_other: GUESS(low)
// BSScrapArray, BSTArrayBase: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSScrapArray_bea4f0.h"
#include "unmapped/represented/BSTArrayReserve.h"

namespace BSResource
{
    // The name of a resource file, as three hashes.
    struct ID
    {
        // The name of no file.
        ID() : file(0), ext(0), dir(0) {}
        ID(const ID& a_other) : file(a_other.file), ext(a_other.ext), dir(a_other.dir) {}

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        // Tells whether this names no file.
        bool IsEmpty() const { return FileKey() == 0 && dir == 0; }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}

class BGSLoadGameBuffer;

// Partial view: the slots after the last one used are left out.
class IAnimationStreamRead
{
public:
    virtual ~IAnimationStreamRead();                        // 00
    virtual std::uint8_t GetVersion();                      // 01
    virtual void         Slot02();                          // 02
    virtual void         Slot03();                          // 03
    virtual void         Slot04();                          // 04
    virtual bool         ReadID(BSResource::ID& a_value);   // 05
    virtual void         Slot06();                          // 06
    virtual void         ReadFlag(bool* a_value);           // 07
    virtual void         Slot08();                          // 08
    virtual void         Slot09();                          // 09
    virtual void         Slot0A();                          // 0A
    virtual bool         ReadCount(std::uint32_t& a_value);  // 0B
};

class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    bool Functionbea4f0(BSScrapArray<BSResource::ID>& a_files, bool* a_flag);  // compared: 0xbea4f0

    // guess: the first save version that carries the flag
    static constexpr std::uint8_t kFirstVersionWithFlag = 0x35;

    BGSLoadGameBuffer* loadBuffer;  // 08
};
