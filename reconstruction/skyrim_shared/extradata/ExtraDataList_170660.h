// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; public Fallout 4 sibling, not opened while drafting; the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, ExtraStartingPosition, BGSLocation: EXE_RTTI
// ExtraDataList::SetStartingPosition, ExtraStartingPosition::startPosition, ExtraStartingPosition::location, FILE_POS_ROT, FILE_POS_ROT::pos, FILE_POS_ROT::rot: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// ExtraDataList::AddStartingPosition15f5a0, recordKind, list, owner, kind, position, angle, place, extra: GUESS(low)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "BSExtraData.h"

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

struct FILE_POS_ROT
{
    NiPoint3 pos;
    NiPoint3 rot;
};

class BGSLocation;

class ExtraStartingPosition : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xE);

    // 10
    FILE_POS_ROT startPosition;
    // 28
    BGSLocation* location;
};
static_assert(0x28 == offsetof(ExtraStartingPosition, location), "location after the two points");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType kind) const;

    // Creates the starting position record for owner and adds it to the list.
    ExtraStartingPosition* AddStartingPosition15f5a0(void* owner);

    // Stores the starting position and location, adding the record when the list has none; returns position.
    const NiPoint3& SetStartingPosition(void* owner, const NiPoint3& position, const NiPoint3& angle, BGSLocation* place);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
