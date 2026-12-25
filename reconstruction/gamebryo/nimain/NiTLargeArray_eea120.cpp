// Source exposure: mixed (the pinned image listing and its run-time type information; through NiStream_ee3980.h, community headers (CommonLibSSE-NG), sibling source, symbol tables and CrashLogger PDB names; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the array template and its members are those of the merged header bssystem/NiStream_ee3980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeea120 NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::SetSize
// CI hash: 0xeea120 ?SetSize@?$NiTLargeArray@VBSFixedString@@V?$NiTNewInterface@VBSFixedString@@@@@@QEAAXI@Z
// Adapted bodies: NiTNewInterface::Deallocate, through NiStream_ee3980.h, which names their sources
#include "NiTLargeArray_eea120.h"

// The assignments of an empty string reach 0xeb1250, which exchanges the two strings: the move assignment, for which
// the shared header has only the copying declaration. Copy is the copy assignment at 0xeb11e0.
// Gives the array room for a_newSize strings. Strings behind the new end are dropped, new slots hold the empty string.
template <>
void NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::SetSize(std::uint32_t a_newSize)
{
    if (a_newSize == _capacity) {
        return;
    }

    if (a_newSize < _freeIdx) {
        for (std::uint32_t i = a_newSize; i < _freeIdx; ++i) {
            if (_data[i] != BSFixedString(nullptr)) {
                _data[i] = BSFixedString(nullptr);
                --_size;
            }
        }
        _freeIdx = a_newSize;
    }

    BSFixedString* const oldData = _data;
    _capacity = a_newSize;
    if (a_newSize > 0) {
        _data = AllocateStrings_ee9880(a_newSize);
        for (std::uint32_t i = 0; i < _freeIdx; ++i) {
            _data[i].Copy(oldData[i]);
        }
        for (std::uint32_t i = _freeIdx; i < _capacity; ++i) {
            _data[i] = BSFixedString(nullptr);
        }
    } else {
        _data = nullptr;
    }
    NiTNewInterface<BSFixedString>::Deallocate(oldData);
}
