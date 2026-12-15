// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts follow merged units of this project.
// SPDX-License-Identifier: CC0-1.0
// IngredientItem, LoadPairs, BGSLoadGameBuffer, ReadFormID, LoadDataEndian, FormPairSet, SetAtImpl, PairInsertNoOp, g_formPairSet, count, first, second, key: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the save-game reader; only the two calls this function makes.
class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& formID);
    void LoadDataEndian(void* destination, std::uint32_t byteCount, std::uint32_t endianSize);
};

// Unit value passed by reference where the callee takes the stored value.
struct PairInsertNoOp
{
};

// Stand-in for a set of 64-bit keys kept in a scatter table.
class FormPairSet
{
public:
    bool SetAtImpl(const std::uint64_t& key, const std::uint64_t& value, PairInsertNoOp& previous);
};

extern FormPairSet g_formPairSet;

// Stand-in for the class that owns this function.
class IngredientItem
{
public:
    // Reads a count, then that many pairs of form ids, and adds each pair to the global set.
    static void LoadPairs(BGSLoadGameBuffer* buffer);
};
