// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; thirdparty/scaleform/GString_cfdad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_5_o2.cpp:136
// Adapted bodies: GString_cfebf0::Functioncfebf0, from src/f4staging/f4blk_142120000_5_o2.cpp (0x1421251a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// HeapType, kGlobal, kLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_text, a_position, a_length, GMemoryHeap_cfebf0, Realloc, Free, Unk_0D, Unk_0E, GetAllocHeap, g_globalHeapcfebf0, GString_cfebf0, kHeapMask, kFlag, kKept, GetHeapType, type, GetData, SetData, GetHeap, bits, unk08, Functiond05260, a_data, a_object, a_oldPtr, a_newSize, a_ptr, oldData, oldSize, insertSize, byteIndex, newData, count: GUESS(low)
// GString, GString::DataDesc, capacity, refCount, data, AllocDataCopy2, GMemoryHeap, UPInt: from thirdparty/scaleform/GString_cfdad0.h, labelled there
// GString_cfebf0::Functioncfebf0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// 0xcfebf0 GString_cfebf0::Functioncfebf0
// CI hash: 0xcfebf0 ?Functioncfebf0@GString_cfebf0@@QEAAAEAV1@PEBD_K_J@Z
#include "GString_cfebf0.h"

// Inserts a_length bytes of the text (all of it when a_length is negative) at a position, which counts characters unless
// the flag bit is set and then counts bytes. The new descriptor replaces the old one, which is freed when its last
// reference is dropped.
GString_cfebf0& GString_cfebf0::Functioncfebf0(const char* a_text, UPInt a_position, std::intptr_t a_length)
{
    DataDesc* oldData = GetData();
    const UPInt oldSize = oldData->capacity & ~kFlag;
    const UPInt insertSize = a_length < 0 ? std::strlen(a_text) : static_cast<UPInt>(a_length);
    const UPInt byteIndex = (oldData->capacity & kFlag) ? a_position :
        static_cast<UPInt>(Functiond05260(a_position, oldData->data, -1));
    DataDesc* newData = AllocDataCopy2(GetHeap(), oldSize + insertSize, 0, oldData->data, byteIndex, a_text, insertSize);
    std::memcpy(newData->data + byteIndex + insertSize, oldData->data + byteIndex, oldSize - byteIndex);
    SetData(newData);
    // volatile: the interlocked intrinsics take a volatile long pointer; the add drops one reference.
    const long count = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&oldData->refCount), -1);
    if (count - 1 == 0) {
        g_globalHeapcfebf0->Free(oldData);
    }
    return *this;
}
