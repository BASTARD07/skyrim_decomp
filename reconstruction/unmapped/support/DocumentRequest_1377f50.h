// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DocumentRequest, VoidDocumentRequest, SinkDocumentRequest, DocumentRequestBase, DataRequestBase, SinkDataRequest, BufferDataRequest: GUESS(low) STANDIN; the image has no type names for these tables
// RequestSettings, RequestUrl, FullSettings, PathSettings, RequestContent, RequestDocument, ResponseSink, SinkPointer, ByteBuffer, ReplyCallback, Url, Reply: GUESS(low) STANDIN
// MakeContent_1407e40, HasMembers, Clone, kKindWithMembers, RequestUrl::Get: GUESS(low)
// a_settings, a_document, a_callback, a_sink, a_data, a_size, a_flag, a_other, a_text, a_value: GUESS(low)
// url, headers, hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, heapSize, body, callback, sink, content, kind, memberCount, begin, end, capacityEnd, length, text: GUESS(low)
// unk00, unk08, unk10, unkFC0, unkFC1, unk1040, unk23038, Slot01: GUESS(low); members and a virtual slot whose use is unknown
// ServiceRequestBase, Unk_03, Unk_04, SetResponseText, SetResponseUnk78, GetBody, GetBodyLength, Buffer128b600: GUESS(low) STANDIN; declared in the included headers
// bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr, bnet_std::void_t: EXE_RTTI; declared in the included headers. Which of the callbacks these requests take is a guess
// ServiceRequest: from ServiceRequest.h, labelled there
// HeaderList13772d0, FieldNameList: from ServiceRequestBase_13d41d0.h and its includes, labelled there
// ServiceRequestBase_13d3800: GUESS(low) STANDIN; ServiceRequestBase with functions that ServiceRequest.h does not declare, no class of its own
// HideRequestValue, HideRequestList, HideResponseValue, HideResponseList: GUESS(low) STANDIN; the names of ServiceRequestBase_13d41d0.h
// SetHeader, AddHeaders, host, port, method, a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3, a_name, a_headers, a_field: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "AcquiringAllocator1302e30.h"
#include "Buffer128b600.h"
#include "Callback.h"
#include "ServiceRequestBase_13d41d0.h"

// The full address of a request: text with room for 3999 characters and the terminator in place.
struct RequestUrl
{
    char*        begin;        // 000; the heap block, if any
    char*        end;          // 008
    char*        capacityEnd;  // 010
    std::size_t  length;       // 018
    char         text[0xFA0];  // 020
    std::uint8_t unkFC0;       // FC0
    std::uint8_t unkFC1;       // FC1

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        const std::size_t heapSize = capacityEnd - begin;
        return heapSize > 0 ? begin : text;
    }
};
static_assert(offsetof(RequestUrl, text) == 0x20, "RequestUrl::text");
static_assert(offsetof(RequestUrl, unkFC0) == 0xFC0, "RequestUrl::unkFC0");
static_assert(sizeof(RequestUrl) == 0xFC8, "RequestUrl size");

// What to send a request with. The two kinds differ in how they hold the address.
template <class Url>
struct RequestSettings
{
    // Copies every member. Callees at 0x1378360 (with a RequestUrl) and 0x1378800 (with a pointer).
    RequestSettings(const RequestSettings& a_other);
    // Gives back what the members hold. The callee of the one with a RequestUrl is at 0x12eeb90.
    ~RequestSettings();

    std::uint32_t      method;  // 00
    const char*        host;    // 08
    std::uint16_t      port;    // 10
    Url                url;     // 18
    HeaderList13772d0  headers;
    FieldNameList<10>  hiddenRequestValues;
    FieldNameList<10>  hiddenRequestLists;
    FieldNameList<10>  hiddenResponseValues;
    FieldNameList<10>  hiddenResponseLists;
};

using FullSettings = RequestSettings<RequestUrl>;
static_assert(offsetof(FullSettings, url) == 0x18, "FullSettings::url");
static_assert(offsetof(FullSettings, headers) == 0xFE0, "FullSettings::headers");
static_assert(offsetof(FullSettings, hiddenRequestValues) == 0x21400, "FullSettings::hiddenRequestValues");
static_assert(sizeof(FullSettings) == 0x21BA0, "FullSettings size");

using PathSettings = RequestSettings<const char*>;
static_assert(offsetof(PathSettings, host) == 0x08, "PathSettings::host");
static_assert(offsetof(PathSettings, port) == 0x10, "PathSettings::port");
static_assert(offsetof(PathSettings, url) == 0x18, "PathSettings::url");
static_assert(offsetof(PathSettings, headers) == 0x20, "PathSettings::headers");
static_assert(offsetof(PathSettings, hiddenRequestValues) == 0x20440, "PathSettings::hiddenRequestValues");
static_assert(sizeof(PathSettings) == 0x20BE0, "PathSettings size");

// guess: a value that is written out as text, such as an object with named members.
class RequestDocument
{
public:
    virtual ~RequestDocument();  // 00

    // guess: tells whether this is an object that has at least one member.
    bool HasMembers() const
    {
        return kind == kKindWithMembers && memberCount > 0;
    }

    // guess: the kind of an object with members.
    static constexpr std::int32_t kKindWithMembers = 0;

    std::int32_t  kind;         // 08
    std::uint64_t unk10[3];     // 10
    std::size_t   memberCount;  // 28
};
static_assert(offsetof(RequestDocument, kind) == 0x08, "RequestDocument::kind");
static_assert(offsetof(RequestDocument, memberCount) == 0x28, "RequestDocument::memberCount");

// The text that a request sends. Its destructor is the one of the merged Buffer128b600.
class RequestContent : public Buffer128b600
{
public:
    RequestContent();  // external: 0x12ffec0

    // Takes over the text of a_other.
    // noexcept: the exception data of the image marks 0x1378d60 as a function that cannot throw.
    RequestContent& operator=(RequestContent&& a_other) noexcept;  // callee at 0x1378d60

    std::uint64_t unk1040[6];  // 1040
};
static_assert(sizeof(RequestContent) == 0x1070, "RequestContent size");

// Presumably writes a_document out as text.
RequestContent MakeContent_1407e40(const RequestDocument& a_document);  // callee at 0x1407e40

// guess: receives the reply of a request piece by piece.
class ResponseSink
{
public:
    virtual ~ResponseSink();                                  // 00
    virtual void                          Slot01() = 0;       // 01
    virtual bnet::UniquePtr<ResponseSink> Clone() const = 0;  // 02; presumably copies the sink
};
using SinkPointer = bnet::UniquePtr<ResponseSink>;

// guess: the bytes of a reply. Only its size is known.
struct ByteBuffer
{
    std::uint8_t* begin;        // 00
    std::uint8_t* end;          // 08
    std::uint8_t* capacityEnd;  // 10
};

// Receives the outcome of a request that replies with a Reply.
template <class Reply>
using ReplyCallback = bnet::Callback<Reply, bnet::HttpResponseInfo>;

// ServiceRequestBase with its constructor and the functions these requests call on it. ServiceRequest.h does not declare them;
// ServiceRequestBase_13d41d0.h does for the last four, in a view of its own that a client cannot take as a request.
class ServiceRequestBase_13d3800 : public ServiceRequestBase
{
public:
    ServiceRequestBase_13d3800(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method,
        bool a_flag1, bool a_flag2, bool a_flag3);  // callee at 0x13d3800
    ~ServiceRequestBase_13d3800() override;         // 00, callee at 0x13283c0

    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // callee at 0x1349740

    // Adds every header of a_headers to those of the request. Request13dba50_13dba50.h calls it SetBody.
    void AddHeaders(const HeaderList13772d0& a_headers);  // callee at 0x13d3d60

    void HideRequestValue(const char* a_field);   // callee at 0x13d4330
    void HideRequestList(const char* a_field);    // callee at 0x13d41d0
    void HideResponseValue(const char* a_field);  // callee at 0x13d45f0
    void HideResponseList(const char* a_field);   // callee at 0x13d4490
};
static_assert(sizeof(ServiceRequestBase_13d3800) == sizeof(ServiceRequestBase), "ServiceRequestBase_13d3800 adds no members");

// A service request whose response belongs to a callback.
template <class Reply>
class ServiceRequest<ReplyCallback<Reply>> : public ServiceRequestBase_13d3800
{
public:
    ServiceRequest(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method,
        bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback, bool a_flag1, bool a_flag2, bool a_flag3);
    ~ServiceRequest() override;  // 00, 0x134a320 for void_t and 0x1378980 for SinkPointer

    RequestContent                        content;   // 21FB8
    bnet::UniquePtr<ReplyCallback<Reply>> callback;  // 23028
    std::uint64_t                         unk23038;  // 23038
};
static_assert(sizeof(ServiceRequest<ReplyCallback<SinkPointer>>) == 0x23040, "ServiceRequest size");

// A request that sends text and tells a callback about the reply.
template <class Reply>
class DocumentRequestBase : public ServiceRequest<ReplyCallback<Reply>>
{
public:
    // RequestUrl overloads compared: 0x1376a90 (void_t) and 0x1376e60 (SinkPointer).
    // PathSettings overloads compared: 0x1376c50 (void_t), 0x1377020 (SinkPointer).
    template <class Url>
    DocumentRequestBase(const RequestSettings<Url>& a_settings, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback);
    // Callees at 0x13788b0 (void_t) and 0x1378910 (SinkPointer).
    ~DocumentRequestBase() override;                              // 00
    void        Unk_04() override;                                // 04
    void        SetResponseText(const char* a_text) override;     // 06
    void        SetResponseUnk78(std::int64_t a_value) override;  // 08
    const char* GetBody() const override;                         // 09
    std::size_t GetBodyLength() const override;                   // 0A
};

// A request whose text is written from a document.
template <class Reply>
class DocumentRequest : public DocumentRequestBase<Reply>
{
public:
    // Writes the text only when the document has members; it stays as the base class left it otherwise.
    template <class Url>
    DocumentRequest(const RequestSettings<Url>& a_settings, const RequestDocument& a_document, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback) :
        DocumentRequestBase<Reply>(a_settings, std::move(a_callback))
    {
        if (a_document.HasMembers()) {
            this->content = MakeContent_1407e40(a_document);
        }
    }

    // The callee of the one with a SinkPointer is at 0x13789e0.
    ~DocumentRequest() override;  // 00
};

// Sends a document and expects nothing but the HTTP response.
class VoidDocumentRequest : public DocumentRequest<bnet_std::void_t>
{
public:
    // Keeps a copy of the callback. Compared: 0x1377f50 (RequestUrl), 0x1378090 (const char*).
    template <class Url>
    VoidDocumentRequest(const RequestSettings<Url>& a_settings, const RequestDocument& a_document, const ReplyCallback<bnet_std::void_t>& a_callback) :
        DocumentRequest<bnet_std::void_t>(a_settings, a_document, a_callback.Clone())
    {
    }

    ~VoidDocumentRequest() override;  // 00
    void Unk_03() override;           // 03
};
static_assert(offsetof(VoidDocumentRequest, content) == 0x21FB8, "VoidDocumentRequest::content");
static_assert(offsetof(VoidDocumentRequest, callback) == 0x23028, "VoidDocumentRequest::callback");
static_assert(sizeof(VoidDocumentRequest) == 0x23040, "VoidDocumentRequest size");

// Sends a document and passes the reply to a sink.
class SinkDocumentRequest : public DocumentRequest<SinkPointer>
{
public:
    // Keeps copies of the callback and of the sink. Compared: 0x1378160 (RequestUrl), 0x1378260 (const char*).
    template <class Url>
    SinkDocumentRequest(const RequestSettings<Url>& a_settings, const RequestDocument& a_document, const ResponseSink& a_sink, const ReplyCallback<SinkPointer>& a_callback) :
        DocumentRequest<SinkPointer>(a_settings, a_document, a_callback.Clone()),
        sink(a_sink.Clone())
    {
    }

    ~SinkDocumentRequest() override;  // 00
    void Unk_03() override;           // 03

    SinkPointer sink;  // 23040
};
static_assert(offsetof(SinkDocumentRequest, sink) == 0x23040, "SinkDocumentRequest::sink");
static_assert(sizeof(SinkDocumentRequest) == 0x23050, "SinkDocumentRequest size");

// A request that sends a run of bytes and tells a callback about the reply.
template <class Reply>
class DataRequestBase : public ServiceRequestBase_13d3800
{
public:
    // Takes a copy of the settings of its own. guess: a_data and a_size are the bytes to send, and a_flag is a setting of the request.
    // Compared: 0x1377500 (SinkPointer) and 0x1377990 (ByteBuffer), with a RequestUrl; callees at 0x1377730 and 0x1377bc0 with a path. The body is in DataRequestBase_1377500.h.
    template <class Url>
    DataRequestBase(RequestSettings<Url> a_settings, const std::uint8_t* a_data, std::size_t a_size, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback, bool a_flag);
    // The callee of the one with a SinkPointer is at 0x1378a40.
    ~DataRequestBase() override;                                  // 00
    void        Unk_04() override;                                // 04
    void        SetResponseText(const char* a_text) override;     // 06
    void        SetResponseUnk78(std::int64_t a_value) override;  // 08
    const char* GetBody() const override;                         // 09
    std::size_t GetBodyLength() const override;                   // 0A

    std::vector<std::uint8_t, AcquiringAllocator1302e30<std::uint8_t>> body;      // 21FB8
    bnet::UniquePtr<ReplyCallback<Reply>>                              callback;  // 21FD0
};

// Sends bytes and passes the reply to a sink.
class SinkDataRequest : public DataRequestBase<SinkPointer>
{
public:
    // Keeps copies of the callback and of the sink. Compared: 0x1378420 (RequestUrl), 0x1378520 (const char*).
    template <class Url>
    SinkDataRequest(const RequestSettings<Url>& a_settings, const std::uint8_t* a_data, std::size_t a_size, const ResponseSink& a_sink, const ReplyCallback<SinkPointer>& a_callback, bool a_flag) :
        DataRequestBase<SinkPointer>(a_settings, a_data, a_size, a_callback.Clone(), a_flag),
        sink(a_sink.Clone())
    {
    }

    ~SinkDataRequest() override;  // 00
    void Unk_03() override;       // 03

    SinkPointer sink;  // 21FE0
};
static_assert(offsetof(SinkDataRequest, body) == 0x21FB8, "SinkDataRequest::body");
static_assert(offsetof(SinkDataRequest, callback) == 0x21FD0, "SinkDataRequest::callback");
static_assert(offsetof(SinkDataRequest, sink) == 0x21FE0, "SinkDataRequest::sink");
static_assert(sizeof(SinkDataRequest) == 0x21FF0, "SinkDataRequest size");

// Sends bytes and hands the bytes of the reply to the callback.
class BufferDataRequest : public DataRequestBase<ByteBuffer>
{
public:
    // Keeps a copy of the callback. Compared: 0x1378620 (RequestUrl), 0x1378710 (const char*).
    template <class Url>
    BufferDataRequest(const RequestSettings<Url>& a_settings, const std::uint8_t* a_data, std::size_t a_size, const ReplyCallback<ByteBuffer>& a_callback, bool a_flag) :
        DataRequestBase<ByteBuffer>(a_settings, a_data, a_size, a_callback.Clone(), a_flag)
    {
    }

    ~BufferDataRequest() override;  // 00
    void Unk_03() override;         // 03
};
static_assert(sizeof(BufferDataRequest) == 0x21FE0, "BufferDataRequest size");
