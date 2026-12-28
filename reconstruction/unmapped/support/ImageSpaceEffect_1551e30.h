// Source exposure: mixed (CrashLogger PDB names; FNV sibling and Fallout 4 sibling, named for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiTMallocInterface::Deallocate as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTCollection.h:40 (MIT) and its fork powerof3/CommonLibSSE@654e55f (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nivbset.cpp:369 resembles NiTMallocInterface::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_e_f4.cpp:308 resembles NiTMallocInterface::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_e_f4.cpp:314 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ImageSpaceEffect: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); size 0x90 and an out-of-line destructor, the callee at 0x1553a30
// NiTArray, NiTMallocInterface: EXE_RTTI
// ImageSpaceEffect1551e30, FreeArrayStorage, a_storage, base, unk*, flags: GUESS(low)
// the constructor stands for the uses that make the compiler emit the destructor; it was not compared
#pragma once

#include <cstdint>

// Releases engine memory; it ignores a null pointer.
void FreeArrayStorage(void* a_storage);  // callee at 0xeaca30

template <class T>
struct NiTMallocInterface
{
    static void Deallocate(T* a_array) { FreeArrayStorage(a_array); }
};

// An array that releases its storage. Partial view.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray() { Allocator::Deallocate(base); }  // 00

    T*            base;   // 08
    std::uint64_t unk10;  // 10
};

class ImageSpaceEffect
{
public:
    ImageSpaceEffect();           // callee at 0x1553950
    virtual ~ImageSpaceEffect();  // 00, callee at 0x1553a30

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// An effect with a list of switches. Its destructor is the one that the compiler writes: 0x1551e30.
class ImageSpaceEffect1551e30 : public ImageSpaceEffect
{
public:
    ImageSpaceEffect1551e30();

    NiTArray<bool, NiTMallocInterface<bool>> flags;  // 90
};
