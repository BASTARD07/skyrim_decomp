// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original writer and adapted nested record loop.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe61a80 Obje61a80::Functione61a80
// Adapted bodies: Records::Write uses the record loop of unmapped/support/FreeFunction_e620d0.cpp (CC0-1.0).
// CI hash: 0xe61a80 ?Functione61a80@Obje61a80@@QEBAXPEAVStream_e620d0@@I@Z
#include "Obje61a80.h"

// Serialize the fields available in this version, then the record collections.
void Obje61a80::Functione61a80(Stream_e620d0* stream, unsigned version) const
{
    WriteValue_e620d0(stream, field10);
    WriteValue_e620d0(stream, field14);
    WriteValue_e620d0(stream, field18);
    if (version >= 4) {
        Functione626f0(stream, name);
        WriteValue_e620d0(stream, field28);
        WriteValue_e620d0(stream, field2C);
        WriteValue_e620d0(stream, field30);
        WriteValue_e620d0(stream, field34);
        WriteValue_e620d0(stream, field38);
    }
    if (version >= 6) {
        WriteValue_e620d0(stream, static_cast<unsigned>(rows.size));
        for (std::size_t i = 0; i < rows.size; ++i) {
            if (version >= 11) {
                Functione626f0(stream, rows.data[i]->name);
            }
            WriteValue_e620d0(stream, rows.data[i]->value);
        }
    }
    records->Write(stream);
    Functione60d00(part60, stream, version);
    Functione61e80(part68, stream, version);
    if (version >= 25) {
        Functione60440(part70, stream, version);
    }
}
