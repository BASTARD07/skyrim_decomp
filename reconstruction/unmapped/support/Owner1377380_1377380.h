// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1377380, Base13d3800, Member12ffec0, Body1377380, BodyBuffer1377380, AddHeader1349740, unk00, unk08, begin, end, capacity, request, bodyBuffer: GUESS(low) STANDIN; guess: a request object built on a base class that gets an Accept header added
// a_body, a_first, a_flagOne, a_flagThree, a_flagTwo, a_name, a_number, a_second, a_third, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the base class whose constructor the compared constructor calls; only its size is known here.
class Base13d3800
{
public:
    // Not reconstructed here; guess: sets up the base part from the arguments.
    Base13d3800(void* a_first, void* a_second, void* a_third, std::int32_t a_number, bool a_flagOne, bool a_flagTwo, bool a_flagThree);  // 0x13d3800

    // Not reconstructed here; guess: destroys the base part.
    virtual ~Base13d3800();

    std::uint64_t unk08[0x43F6];  // 08
};

// guess: a member object that is constructed without arguments; only its size is known here.
class Member12ffec0
{
public:
    // Not reconstructed here; guess: sets up the member.
    Member12ffec0();  // 0x12ffec0

    // Not reconstructed here; guess: destroys the member.
    ~Member12ffec0();

    std::uint64_t unk00[0x20E];  // 00
};

// guess: a body whose two leading pointers are taken over by the request.
struct Body1377380
{
    void* begin;  // 00
    void* end;    // 08
};

// guess: three pointers owned by the request; destroyed together with it.
struct BodyBuffer1377380
{
    // Not reconstructed here; guess: releases what the pointers refer to.
    ~BodyBuffer1377380();

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};

class Owner1377380 : public Base13d3800
{
public:
    // guess: builds the base and the member, takes over the body's two pointers (leaving the body empty), clears the third pointer and adds an Accept header for JSON.
    Owner1377380(void* a_first, void* a_second, void* a_third, std::int32_t a_number, Body1377380* a_body, bool a_flagOne, bool a_flagTwo, bool a_flagThree);  // compared: 0x1377380

    // Not reconstructed here; guess: destroys the request.
    virtual ~Owner1377380();

    // Not reconstructed here; guess: adds a header with the given name and value.
    void AddHeader1349740(const wchar_t* a_name, const wchar_t* const& a_value);  // 0x1349740

    Member12ffec0 request;  // 21FB8
    BodyBuffer1377380 bodyBuffer; // 23028
};
static_assert(offsetof(Owner1377380, request) == 0x21FB8, "Owner1377380::request offset");
static_assert(offsetof(Owner1377380, bodyBuffer) == 0x23028, "Owner1377380::bodyBuffer offset");
