// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original writer and adapted nested record loop.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje61a80, Functione61a80, Row, Records, Write, stream, version, i, j, record, name, value, rows, records, part60, part68, part70, field10, field14, field18, field28, field2C, field30, field34, field38: GUESS(low) STANDIN; fields agree with the reader at 0xe5ec40
// GRefCountImpl, GArrayData, GPtr, GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stream_e620d0, WriteValue_e620d0, Record_e620d0, Functione626f0, Functione60440, Functione60d00, Functione61e80: from FreeFunction_e60440.h and FreeFunction_e61e80.h and their includes.
#pragma once
#include "FreeFunction_e60440.h"
#include "FreeFunction_e61e80.h"
#include "thirdparty/scaleform/GRefCountImplCore.h"

struct Obje61a80 : GRefCountImpl
{
    struct Row : GRefCountImpl
    {
        GString name;   // 10
        unsigned value; // 18
    };
    struct Records : GRefCountImpl
    {
        // The records are borrowed for this write. Record_e620d0 exposes only the serialized fields.
        GArrayData<const Record_e620d0*> records; // 10
        // Write each record's header, then the pairs in its entry array.
        void Write(Stream_e620d0* stream) const
        {
            WriteValue_e620d0(stream, static_cast<unsigned>(records.size));
            for (std::size_t i = 0; i < records.size; ++i) {
                auto* record = records.data[i];
                WriteValue_e620d0(stream, record->value10);
                WriteValue_e620d0(stream, record->value14);
                WriteValue_e620d0(stream, record->value18);
                WriteValue_e620d0(stream, static_cast<unsigned>(record->count28));
                for (std::size_t j = 0; j < record->count28; ++j) {
                    WriteValue_e620d0(stream, record->entries20[j].key00);
                    WriteValue_e620d0(stream, record->entries20[j].value08);
                }
            }
        }
    };
    unsigned field10;
    unsigned field14;
    unsigned field18;
    GString name; // 20
    unsigned field28;
    float field2C;
    float field30;
    float field34;
    unsigned field38;
    GArrayData<GPtr<Row>> rows; // 40
    Records* records; // 58
    Records_e60d00::Collection* part60;
    Records_e61e80::Collection* part68;
    Records_e60440::Collection* part70;
    void Functione61a80(Stream_e620d0* stream, unsigned version) const;
};
