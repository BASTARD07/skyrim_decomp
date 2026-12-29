// Source exposure: mixed (the image's run-time type information; the pinned image listing; names from the 2013 linker map and CrashLogger PDB names, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDirectAtModifierInterface, BSTSingletonSDM: EXE_RTTI; the type information names the singleton base with a second argument, left out here
// BSIDirectAtModifierSingleton: from the merged header BSIDirectAtModifierSingleton.h, labelled there
// BSTSingletonSDM::instance, BSTSingletonSDM::unk00: GUESS(low)
#pragma once

#include "BSIDirectAtModifierSingleton.h"

#include <cstdint>

// Keeps the address of the one object of a class for as long as that object lives.
template <class T>
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { instance = nullptr; }

    static T* instance;

    std::uint8_t unk00;  // 00
};

class BSDirectAtModifierInterface :
    public BSIDirectAtModifierSingleton,
    public BSTSingletonSDM<BSDirectAtModifierInterface>
{
public:
    ~BSDirectAtModifierInterface() override;  // compared: 0x7db5c0
};
static_assert(sizeof(BSDirectAtModifierInterface) == 0x10, "BSDirectAtModifierInterface size");
