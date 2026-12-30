// Source exposure: mixed (community declarations; sibling decompilation code, CrashLogger PDB names and names from a sibling symbol file through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists_7864c0, Actor_7864c0: GUESS(low) STANDIN; views of ProcessLists and Actor
// CRIME_TYPE, kUnused, IgnoresCrime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IgnoresCrime as in the merged skyrim/ai/combat/CombatGroup_81ce60.h
// HandleManager18ff80, GetSmartPointer, value_type, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); as in the merged skyrim_shared/refs/HandleManager18ff80_18ff80.h, whose own Actor does not fit the included header
// kStillLoadingBit, kProcessMeBit, kInTempChangeListBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit numbers of kStillLoading, kProcessMe and kInTempChangeList
// Function7864c0, Function684100, kDetectionIndex7864c0, g_player3230778, a_type, a_criminal, a_victim, a_amount, a_player: GUESS(low)
#pragma once

#include "ProcessLists_6b8570.h"

class PlayerCharacter;

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Kinds of crime; the community name of the one used here says that nothing uses it, which this function shows to be wrong.
enum class CRIME_TYPE : std::uint32_t
{
    kUnused = 6,
};

// Which detection value is asked for.
constexpr std::int32_t kDetectionIndex7864c0 = 3;

// The merged Actor of ProcessLists_6b8570.h declares neither these bits nor these callees.
class Actor_7864c0 : public Actor
{
public:
    static constexpr std::uint32_t kStillLoadingBit = 21;     // of formFlags
    static constexpr std::uint32_t kProcessMeBit = 1;         // of boolBits
    static constexpr std::uint32_t kInTempChangeListBit = 9;  // of boolBits

    bool IgnoresCrime(CRIME_TYPE a_type, const PlayerCharacter* a_criminal, const TESObjectREFR* a_victim, std::uint32_t a_amount) const;  // callee at 0x676930
    void Function684100(PlayerCharacter* a_player);                                                                                       // callee at 0x684100
};

// Looks actors up through 0x18ff80, another copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class ProcessLists_7864c0 : public ProcessLists
{
public:
    void Function7864c0();  // compared: 0x7864c0
};
