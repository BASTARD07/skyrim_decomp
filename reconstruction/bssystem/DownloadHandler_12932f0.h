// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::FileChunk, bnet::FileChunkParams: from unmapped/support/CallableBase_12ec1e0.h, labelled there; Function12b4840, ReadNext12ed9c0, Function12b2e30: from the headers of their merged units
// DownloadHandler_12932f0, DownloadWriter_12932f0, DownloadTarget_12932f0, Write, Finish_1295aa0, kPieceRefused: GUESS(low) STANDIN; the handler is a callable of the image whose own name is not known
// writer, readBuffer, readSize, target, a_params, a_size, a_data, a_requestId, a_code, a_target, requestId, code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/CallableBase_12ec1e0.h"
#include "unmapped/support/FreeFunction_12b2e30.h"

// Takes the pieces of a download. Only the call in slot 05 is used here.
class DownloadWriter_12932f0
{
public:
    virtual ~DownloadWriter_12932f0();                                 // 00
    virtual void         Unk_01();                                     // 01
    virtual void         Unk_02();                                     // 02
    virtual void         Unk_03();                                     // 03
    virtual void         Unk_04();                                     // 04
    virtual std::int32_t Write(std::size_t a_size, const void* a_data);  // 05
};

// Where the pieces of a download go and where each one is read into.
struct DownloadTarget_12932f0
{
    DownloadWriter_12932f0* writer;      // 00
    std::uint8_t            unk08[0x10];  // 08
    void*                   readBuffer;  // 18
    std::size_t             readSize;    // 20

    // Gives the piece to the writer; false when there is none or it refuses the piece.
    bool Write(std::size_t a_size, const void* a_data) const
    {
        if (!writer) {
            return false;
        }
        return writer->Write(a_size, a_data) == 0;
    }
};
static_assert(offsetof(DownloadTarget_12932f0, readSize) == 0x20, "DownloadTarget_12932f0::readSize offset");

// Reports how the download of a request ended.
void Finish_1295aa0(std::uint64_t a_requestId, std::uint32_t a_code, DownloadTarget_12932f0* a_target);  // callee at 0x1295aa0

// The callback that a download through a writer leaves for each piece.
struct DownloadHandler_12932f0
{
    static constexpr std::uint32_t kPieceRefused = 0x19;

    // Hands the piece that has arrived to the writer and asks for the next one. After the last piece, or on a failure, it
    // finishes the download. A writer that is missing or refuses a piece is a failure.
    void operator()(bnet::FileChunkParams a_params) const  // compared: 0x12932f0
    {
        const std::uint64_t requestId = a_params.requestId;
        const std::uint32_t code = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        if (code != 0) {
            Finish_1295aa0(requestId, code, target);
            return;
        }
        if (a_params.response->count != 0 && !target->Write(a_params.response->count, a_params.response->data)) {
            Function12b2e30(requestId);
            Finish_1295aa0(requestId, kPieceRefused, target);
            return;
        }
        if (a_params.response->IsLast()) {
            Finish_1295aa0(requestId, 0, target);
        } else {
            ReadNext12ed9c0(a_params.response.get(), target->readBuffer, target->readSize);
        }
    }

    DownloadTarget_12932f0* target;  // 00
};
