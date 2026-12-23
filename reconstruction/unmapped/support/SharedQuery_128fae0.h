// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedQuery_128fae0, QueryResult_128fae0, QuerySource_128fae0, Run, Find, Read, value: GUESS(low); a value read from an object that is found through a shared pointer
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <memory>

// The value that is read; it is null when nothing was found.
struct QueryResult_128fae0
{
    QueryResult_128fae0() :
        value(nullptr)
    {}
    QueryResult_128fae0(const QueryResult_128fae0&);
    ~QueryResult_128fae0();

    void* value;  // 00
};

// No data members: partial view of QuerySource_128fae0.
template <int Use>
class QuerySource_128fae0
{
public:
    QueryResult_128fae0 Read();  // callee at 0x1308620 or 0x13086b0
};

// No data members: partial view of SharedQuery_128fae0.
template <int Use>
class SharedQuery_128fae0
{
public:
    static std::shared_ptr<QuerySource_128fae0<Use>> Find();  // callee at 0x1306f00
    static QueryResult_128fae0                       Run();
};
