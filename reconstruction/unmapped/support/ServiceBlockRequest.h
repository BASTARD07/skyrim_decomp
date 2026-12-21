// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// ServiceBlockRequest, Response, GetResponseText, SetResponseText, SetResponseUnk78, GetBody, GetBodyLength, blockBegin, blockEnd, blockCapacityEnd, response: GUESS(low) STANDIN; partial view, original names unknown
// ServiceRequestBase, FixedText, unk078, text: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "ServiceRequest.h"

// A request that sends a heap block and fills in a Response. A response has a 64-bit value unk078 and a text.
template <class Response>
class ServiceBlockRequest : public ServiceRequestBase
{
public:
    ~ServiceBlockRequest() override;  // 00

    // Returns the response's text, or what the base class returns when there is no response.
    const char* GetResponseText() const override  // 05
    {
        return response ? response->text.text : ServiceRequestBase::GetResponseText();
    }

    // Sets the response's text, whether or not it has one already.
    void SetResponseText(const char* a_text) override  // 06
    {
        response->text.Set(a_text);
    }

    // Stores the response's value unk078.
    void SetResponseUnk78(std::int64_t a_value) override  // 08
    {
        response->unk078 = a_value;
    }

    const char* GetBody() const override;  // 09; not written here

    // Returns the size of the block that the request sends.
    std::size_t GetBodyLength() const override  // 0A
    {
        return static_cast<std::size_t>(blockEnd - blockBegin);
    }

    char*     blockBegin;        // 21FB8
    char*     blockEnd;          // 21FC0
    char*     blockCapacityEnd;  // 21FC8
    Response* response;          // 21FD0
};
