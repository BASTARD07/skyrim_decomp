// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KeyTable_63c320::TryInsert from BSTScatterTable<Traits>::TrySetAt in bscore/BSTScatterTable.h
// Key_63def0, ScatterTableTraits_63def0, KeyType, ValueType, NoOpPreviousValueFunctor: from the included headers, labelled there
// KeyTable_63c320, SetAt, TryInsert, FirstPair: GUESS(low)
// KeysEqual, arKey, arValue, arPreviousValue, auiHash, arLeft, arRight: named after the template in BSTScatterTable.h, labelled there
#pragma once

#include "ScatterTableTraits_63def0.h"

// The first two numbers of a key as one.
inline std::uint64_t FirstPair(const Key_63def0& arKey)
{
    return (static_cast<std::uint64_t>(arKey.unk04) << 32) | arKey.unk00;
}

// Compares the last number of two keys, then the first two together.
inline bool KeysEqual(const Key_63def0& arLeft, const Key_63def0& arRight)
{
    return arLeft.unk08 == arRight.unk08 && FirstPair(arLeft) == FirstPair(arRight);
}

// A set of 12-byte keys, with an insert that leaves a stored key alone and still reports success.
class KeyTable_63c320 : public BSTScatterTable<ScatterTableTraits_63def0>
{
public:
    bool SetAt(const KeyType& arKey, const ValueType& arValue, NoOpPreviousValueFunctor& arPreviousValue);  // compared: 0x63c320

private:
    bool TryInsert(std::uint32_t auiHash, const KeyType& arKey, const ValueType& arValue);
};
