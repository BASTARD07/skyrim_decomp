// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; names from the sibling).
// Code origin: original reconstruction from the pinned image listing.
// NiStream::BackgroundLoadBegin: GUESS(low); a comment in a header of the New Vegas sibling lists the name
// NiStream::BackgroundLoadProcedure, NiThreadProcedure: EXE_RTTI
// _stream, ThreadProcedure: GUESS(low)
#pragma once

#include "NiStream_ee3980.h"

// Loads the file of a stream.
class NiStream::BackgroundLoadProcedure : public NiThreadProcedure
{
public:
    explicit BackgroundLoadProcedure(NiStream* a_stream) : _stream(a_stream) {}
    ~BackgroundLoadProcedure() override;       // 00
    std::uint32_t ThreadProcedure() override;  // 01

    NiStream* _stream;  // 08
};
static_assert(sizeof(NiStream::BackgroundLoadProcedure) == 0x10, "NiStream::BackgroundLoadProcedure size");
