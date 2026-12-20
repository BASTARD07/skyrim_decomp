// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf74ce0, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Basef9dbe0, defaultNamef9dbe0, BSPSysHavokUpdateModifier::Functionf9db10, BSPSysHavokUpdateModifier::operator new, unknown08, unknown48, unknown50, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, the default name it receives, and the two zeroed trailing fields set by the inline constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

extern const char* defaultNamef9dbe0;

class Basef9dbe0
{
public:
    Basef9dbe0(const char*);
    virtual ~Basef9dbe0();
    std::uint8_t unknown08[64];  // 08
};
static_assert(sizeof(Basef9dbe0) == 0x48, "modifier base size");

class BSPSysHavokUpdateModifier : public Basef9dbe0
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysHavokUpdateModifier() : Basef9dbe0(defaultNamef9dbe0), unknown48(0), unknown50(0) {}

    static BSPSysHavokUpdateModifier* Functionf9db10();

    std::uint64_t unknown48;  // 48
    std::uint64_t unknown50;  // 50
};
static_assert(offsetof(BSPSysHavokUpdateModifier, unknown48) == 0x48, "trailing field offset");
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "modifier size");
