// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// HeapBlock, begin, end, capacityEnd, Size, Clear, InlineText, Append, Get, heap, length, inlineText, FixedText, Set, unk00, text, HeaderName, HeaderValue, RequestBody, unk1020, gText1af2148, MakeAgentText: GUESS(low) STANDIN; gText1af2148 is not yet defined in this repository
// ServiceRequestBase, ServiceRequest, Response, GetUnk23038, SetUnk23038, GetResponseText, SetResponseText, GetResponseUnk78, SetResponseUnk78, GetBody, GetBodyLength, GetBody2, GetBodyLength2, GetUnk3B8, Unk_02, Unk_03, Unk_04, Unk_0D, Unk_0F, AddHeader, AddAgentHeader, unk00008, unk003B8, unk01378, body, response, release, unk23038, unk078: GUESS(low) STANDIN; partial views
// gGlobalAllocFn, gGlobalFreeFn, RecordUpdates, CountWideCharacters_128ebf0, NullCheckedLogForwarders, Wrap1328a50: GUESS(low) STANDIN; declared in the included headers
// SetHeader, SetBody, HideRequestList, HideRequestValue, HideResponseList, HideResponseValue: GUESS(low)
// a_name, a_value, a_headers, a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3, a_field: GUESS(low)
// HeaderList13772d0: from HeaderList13772d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14261c0.h"
#include "../../leaves/RecordUpdates.h"
#include "../wrappers/NullCheckedLogForwarders.h"

// The heap block of a text: three pointers that are null when there is no block.
template <class Char>
class HeapBlock
{
public:
    // Starts without a block.
    HeapBlock() :
        begin(nullptr),
        end(nullptr),
        capacityEnd(nullptr)
    {
    }

    // Gives the block back through the global hooks when both are set, and forgets it.
    ~HeapBlock()
    {
        if (begin) {
            if (gGlobalAllocFn && gGlobalFreeFn) {
                gGlobalFreeFn(begin);
            }
            begin = nullptr;
            end = nullptr;
            capacityEnd = nullptr;
        }
    }

    // Returns how many characters the block has room for.
    std::size_t Size() const
    {
        return static_cast<std::size_t>(capacityEnd - begin);
    }

    // Empties the block without giving it back.
    void Clear()
    {
        end = begin;
    }

    Char* begin;        // 00
    Char* end;          // 08
    Char* capacityEnd;  // 10
};

// Text with room for Room characters in place. guess: longer text moves to the heap block, since Get prefers it.
template <class Char, std::size_t Room>
class InlineText
{
public:
    // Starts as a copy of a_text. Only wide texts are made this way here.
    InlineText(const Char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        Append(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text));
    }

    void Append(const Char* a_text, std::size_t a_count);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const Char* Get() const
    {
        return heap.Size() > 0 ? heap.begin : inlineText;
    }

    HeapBlock<Char> heap;              // 00
    std::size_t     length;            // 18
    Char            inlineText[Room];  // 20
};

// Text with room for Room characters and no heap block.
template <std::size_t Room>
class FixedText
{
public:
    // Empties the text, then passes a_text on. guess: the called function stores a copy of it here.
    void Set(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        NullCheckedLogForwarders::Wrap1328a50(this, a_text);
    }

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[Room];  // 10
};

// The two texts of a header that a request sends.
using HeaderName = InlineText<wchar_t, 0x30>;
using HeaderValue = InlineText<wchar_t, 0xFD0>;

// What a request sends.
class RequestBody
{
public:
    InlineText<char, 0x1000> text;     // 0000
    InlineText<char, 0x30>   unk1020;  // 1020
};
static_assert(sizeof(RequestBody) == 0x1070, "RequestBody size");

// guess: the name of the header that tells which program sends the request.
extern const wchar_t gText1af2148[];

// guess: returns the value of that header.
HeaderValue MakeAgentText();

class HeaderList13772d0;

// The part that every request has. Only the functions and members that the requests use are named.
class ServiceRequestBase
{
public:
    ServiceRequestBase(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method, bool a_flag1, bool a_flag2, bool a_flag3);  // external: 0x13d3800
    virtual ~ServiceRequestBase();                                      // 00
    virtual std::uint64_t  GetUnk23038() const;                         // 01
    virtual void           Unk_02();                                    // 02
    virtual void           Unk_03() = 0;                                // 03
    virtual void           Unk_04() = 0;                                // 04
    virtual const char*    GetResponseText() const;                     // 05
    virtual void           SetResponseText(const char* a_text) = 0;     // 06
    virtual std::int64_t   GetResponseUnk78() const;                    // 07
    virtual void           SetResponseUnk78(std::int64_t a_value) = 0;  // 08
    virtual const char*    GetBody() const = 0;                         // 09
    virtual std::size_t    GetBodyLength() const = 0;                   // 0A
    virtual const char*    GetBody2() const;                            // 0B
    virtual std::size_t    GetBodyLength2() const;                      // 0C
    virtual bool           Unk_0D() const;                              // 0D
    virtual const wchar_t* GetUnk3B8() const;                           // 0E
    virtual bool           Unk_0F() const;                              // 0F
    virtual void           SetUnk23038(std::uint64_t a_value);          // 10

    void AddHeader(const HeaderName& a_name, const HeaderValue& a_value);
    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // external: 0x1349740
    void SetBody(const HeaderList13772d0& a_headers);                      // external: 0x13d3d60
    void HideRequestList(const char* a_field);    // external: 0x13d41d0
    void HideRequestValue(const char* a_field);   // external: 0x13d4330
    void HideResponseList(const char* a_field);   // external: 0x13d4490
    void HideResponseValue(const char* a_field);  // external: 0x13d45f0

    std::uint8_t               unk00008[0x3B0];    // 00008
    InlineText<wchar_t, 0x7D0> unk003B8;           // 003B8
    std::uint8_t               unk01378[0x20C40];  // 01378
};
static_assert(sizeof(ServiceRequestBase) == 0x21FB8, "ServiceRequestBase size");

// A request that fills in a Response. A response has a 64-bit value unk078 and a text.
template <class Response>
class ServiceRequest : public ServiceRequestBase
{
public:
    ~ServiceRequest() override;  // 00

    // Returns the value that SetUnk23038 stores.
    std::uint64_t GetUnk23038() const override  // 01
    {
        return unk23038;
    }

    // Returns the response's text, or what the base class returns when there is no response.
    const char* GetResponseText() const override  // 05
    {
        return response ? response->text.text : ServiceRequestBase::GetResponseText();
    }

    // Sets the response's text unless it has one already.
    void SetResponseText(const char* a_text) override  // 06
    {
        if (response->text.length == 0) {
            response->text.Set(a_text);
        }
    }

    // Returns the response's value unk078.
    std::int64_t GetResponseUnk78() const override  // 07
    {
        return response->unk078;
    }

    // Stores the response's value unk078.
    void SetResponseUnk78(std::int64_t a_value) override  // 08
    {
        response->unk078 = a_value;
    }

    // Returns the text that the request sends.
    const char* GetBody() const override  // 09
    {
        return body.text.Get();
    }

    // Returns the length of that text.
    std::size_t GetBodyLength() const override  // 0A
    {
        return body.text.length;
    }

    // Returns the same text as GetBody.
    const char* GetBody2() const override  // 0B
    {
        return body.text.Get();
    }

    // Returns the same length as GetBodyLength.
    std::size_t GetBodyLength2() const override  // 0C
    {
        return body.text.length;
    }

    // Stores the value that GetUnk23038 returns.
    void SetUnk23038(std::uint64_t a_value) override  // 10
    {
        unk23038 = a_value;
    }

    // Adds one header to the request. guess: it tells which program sends the request.
    void AddAgentHeader()
    {
        AddHeader(HeaderName(gText1af2148), MakeAgentText());
    }

    RequestBody   body;             // 21FB8
    Response*     response;         // 23028
    void (*release)(void*);         // 23030
    std::uint64_t unk23038;         // 23038
};
