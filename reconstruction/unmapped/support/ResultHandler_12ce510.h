// Source exposure: mixed (this project's unit for 0x12af820; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Entry_12ce510, Response_12ce510, Result_12ce510, Requester_12ce510, ResultCallback_12ce510, ResultHandler_12ce510: GUESS(low) STANDIN
// unk00, text, static_assert, Count, end, begin, a_other, requestId, held, error, info, Finish, FinishReading, state, unk24, names, NoteReply_12b1ec0, a_requestId, a_error, a_info, GetError_12b4840, AddName_12cdfa0, a_text, a_names, a_result, requester, response, entry, last, OnFinished, callback, move: GUESS(low)
// HeldObject_133a5f0, object: from the included headers, labelled there
#pragma once

#include "RequestPost_133a5f0.h"

#include <cstddef>
#include <cstdint>
#include <utility>

// One entry of a response.
struct Entry_12ce510
{
    std::uint64_t unk00[2];  // 00
    std::uint64_t text[12];  // 10
};
static_assert(sizeof(Entry_12ce510) == 0x70, "the distance between two entries");

// A response: a list of entries. A partial view.
struct Response_12ce510
{
    std::size_t Count() const { return static_cast<std::size_t>(end - begin); }

    Entry_12ce510* begin;  // 00
    Entry_12ce510* end;    // 08
};

// The merged view of this class is Obj12cd910, which has the move constructor; this one shows that it owns the response.
class Result_12ce510
{
public:
    // noexcept: the state table of the compared function does not cover this call.
    Result_12ce510(Result_12ce510&& a_other) noexcept;  // callee at 0x12cd910

    std::uint64_t      requestId;  // 000
    HeldObject_133a5f0 held;       // 008
    void*              error;      // 018; guess: set when the request failed
    std::uint64_t      info[134];  // 020
};
static_assert(sizeof(Result_12ce510) == 0x450, "Result_12ce510 size");

// The object that waits for the response. A partial view.
class Requester_12ce510
{
public:
    void Finish();  // callee at 0x12ccb50

    // Notes that nothing is left to read, and finishes.
    void FinishReading()
    {
        state = -1;
        Finish();
    }

    std::uint64_t unk00[3];  // 00
    std::int64_t  state;     // 18
    std::int32_t  error;     // 20
    std::uint32_t unk24;     // 24
    std::uint64_t names[2];  // 28
};

void         NoteReply_12b1ec0(std::uint64_t a_requestId, const void* a_error, const void* a_info);  // callee at 0x12b1ec0
std::int32_t GetError_12b4840(const void* a_error);                                                  // callee at 0x12b4840
void         AddName_12cdfa0(const std::uint64_t* a_text, std::uint64_t* a_names);                   // callee at 0x12cdfa0

// guess: a small function object that passes a result on to the object that asked for it.
struct ResultCallback_12ce510
{
    // Takes over the result, so that it is released as soon as the object is done with it.
    void operator()(Result_12ce510 a_result) const
    {
        NoteReply_12b1ec0(a_result.requestId, a_result.error, a_result.info);
        requester->error = GetError_12b4840(a_result.error);
        if (!a_result.error) {
            const Response_12ce510* const response = static_cast<const Response_12ce510*>(a_result.held.object);
            const Entry_12ce510*          entry = response->begin;
            const Entry_12ce510* const    last = entry + response->Count();
            for (; entry != last; ++entry) {
                AddName_12cdfa0(entry->text, requester->names);
            }
        }
        requester->FinishReading();
    }

    Requester_12ce510* requester;  // 00
};

// Holds the function object for the request.
class ResultHandler_12ce510
{
public:
    virtual ~ResultHandler_12ce510();  // 00
    virtual void OnFinished(Result_12ce510&& a_result);  // 01, compared: 0x12ce510

    ResultCallback_12ce510 callback;  // 08
};
