// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original; the transfer form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStreamValue, Read, Write, a_stream, a_input, a_output, a_value: GUESS(low); helper names are ours
// GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiBinaryStream, _readFn, _writeFn, _absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bssystem/NiStream_19e930.h"

// Moves single values between an object and the stream being loaded or saved.
class NiStreamValue
{
public:
    // Reads one value and counts the bytes read.
    template <class T>
    static void Read(NiBinaryStream* a_input, T& a_value)
    {
        std::uint32_t width = sizeof(T);
        a_input->_absoluteCurrentPos += a_input->_readFn(a_input, &a_value, sizeof(T), &width, 1);
    }

    // Writes one value and counts the bytes written.
    template <class T>
    static void Write(NiBinaryStream* a_output, const T& a_value)
    {
        std::uint32_t width = sizeof(T);
        a_output->_absoluteCurrentPos += a_output->_writeFn(a_output, &a_value, sizeof(T), &width, 1);
    }
};

// The object behind the next stored link, or null; the function at 0xee5390. It is a member of NiStream; it is a free
// function here because the shared NiStream declaration does not have it yet.
NiObject* GetObjectFromLinkID(NiStream& a_stream);
