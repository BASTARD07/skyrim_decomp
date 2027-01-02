// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; the pinned image listing).
// Code origin: original, from the pinned image listing, over the merged request base Request13dba50.
// SPDX-License-Identifier: CC0-1.0
// UrlView1342b60, ReplyTarget1342b60, UploadRequest1342b60: GUESS(low) STANDIN
// a_data, a_length, length, GetPort_1384aa0, a_url, a_default, GetPath_13dbed0, GetHost_13dc330, Unk01, Unk02, Clone, a_method, a_host, a_port, a_path, a_body, a_enabled, a_target, a_user, a_isFile, target, user, DeleteRequest_1342550, a_request, kDefaultPort1342b60, kMethod1342b60, NewUploadRequest1342b60, memory, MakeUploadRequest1342b60, port, pathView, path, hostView, host: GUESS(low)
// SetContentType13d4050, g_binaryType1af10c0, bnet, UniquePtr, Request13dba50, Body13dba50, g_allocator3356368, acquire, RecordUpdates, CountCharacters_128eb90, ServiceText, Get: from the included headers, labelled there
#pragma once

#include "../../leaves/RecordUpdates.h"
#include "Allocator3356368.h"
#include "ReplyRequest.h"
#include "Request13dba50_13dba50.h"
#include "UniquePtr.h"
#include "UploadRequest1342850_1342850.h"

#include <cstddef>
#include <cstdint>
#include <new>

// The characters of a text and how many there are.
struct UrlView1342b60
{
    UrlView1342b60(const char* a_data, std::size_t a_length) :
        data(a_data),
        length(a_length)
    {
    }

    const char* data;    // 00
    std::size_t length;  // 08
};

// guess: what these three take out of a URL; the callees search it for the scheme and for the first slash behind that.
std::uint16_t  GetPort_1384aa0(const char* a_url, std::uint16_t a_default);  // callee at 0x1384aa0, declared only
UrlView1342b60 GetPath_13dbed0(const UrlView1342b60& a_url);                  // callee at 0x13dbed0, declared only
UrlView1342b60 GetHost_13dc330(const UrlView1342b60& a_url);                  // callee at 0x13dc330, declared only

// What the reply goes to. The merged Callback1374780 (GetRequest1374780_1374780.h) is this class; its copy comes in an owner whose move and
// release are functions of their own, while the function here contains them.
class ReplyTarget1342b60
{
public:
    virtual ~ReplyTarget1342b60();                                  // 00
    virtual void                                Unk01() = 0;        // 01
    virtual void                                Unk02() = 0;        // 02
    virtual bnet::UniquePtr<ReplyTarget1342b60> Clone() const = 0;  // 03
};

// guess: a request that sends a file. The merged UploadRequest1342850 (UploadRequest1342850_1342850.h) is this class with the constructor as a
// function of its own, at 0x1342850, and the owner above; the function here contains that constructor. The merged Owner13429a0 is the
// destructor with an opaque base.
class UploadRequest1342b60 : public Request13dba50
{
public:
    // Keeps a copy of the target. A file gets the content type of a file of any kind.
    UploadRequest1342b60(std::uint32_t a_method, const char* a_host, std::uint16_t a_port, const char* a_path, Body13dba50* a_body, bool a_enabled,
                         const ReplyTarget1342b60& a_target, void* a_user, bool a_isFile) :
        Request13dba50(a_method, a_host, a_port, a_path, a_body, a_enabled),
        target(a_target.Clone()),
        user(a_user)
    {
        if (a_isFile) {
            SetContentType13d4050(this, g_binaryType1af10c0);
        }
    }

    ~UploadRequest1342b60() override;  // at 0x13429a0, in the merged Owner13429a0

    bnet::UniquePtr<ReplyTarget1342b60> target;  // 21FC0
    void*                               user;    // 21FD0
};
static_assert(offsetof(UploadRequest1342b60, target) == 0x21FC0, "UploadRequest1342b60::target offset");
static_assert(sizeof(UploadRequest1342b60) == 0x21FD8, "UploadRequest1342b60 size");

// Destroys a request and frees it. The merged ConditionalCallAt1342550 has this function with a class of its own.
void DeleteRequest_1342550(UploadRequest1342b60* a_request);  // callee at 0x1342550, declared only

constexpr std::uint16_t kDefaultPort1342b60 = 443;
constexpr std::uint32_t kMethod1342b60 = 2;  // guess: PUT

// Makes a request that the function above frees. It hands its arguments on and takes them by reference, as a general
// function that makes an object does; the merged Function1374620 takes the host, the port and the path so.
inline UploadRequest1342b60* NewUploadRequest1342b60(const char* const& a_host, const std::uint16_t& a_port, const char* const& a_path, Body13dba50* const& a_body, const bool& a_enabled,
                                                     const ReplyTarget1342b60& a_target, void* const& a_user, const bool& a_isFile)
{
    void* const memory = g_allocator3356368.acquire(sizeof(UploadRequest1342b60));
    return new (memory) UploadRequest1342b60(kMethod1342b60, a_host, a_port, a_path, a_body, a_enabled, a_target, a_user, a_isFile);
}

// The merged FreeFunction_12f0ba0.h declares this function as BuildRequest_1342b60, with a request class that is only declared there, for a
// caller that passes a size as the user, which is only kept, and a list of
// headers as the body, which the request base takes as Body13dba50; its two other types are a number for the URL and another callback class.
bnet::UniquePtr<UploadRequest1342b60> MakeUploadRequest1342b60(const char* a_url, void* a_user, Body13dba50* a_body, const ReplyTarget1342b60& a_target,
                                                               bool a_enabled, bool a_isFile);  // compared: 0x1342b60
