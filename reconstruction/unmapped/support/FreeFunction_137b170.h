// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; uses WideTextPair1384130.h.
// Function137b170, Connection_137b170, Request_137b170, GetStatus_137b170, LogFilter_137b170, LogConsoleEn_137b170, LogVerbosity_137b170, LogSinkEn_137b170, FormatError_137b170, LogConsole_137b170, LogSink_137b170, MethodName_137b170, g_logChannel_137b170, g_stateNames_137b170, g_logFmt_137b170: GUESS(low)
// WideTextPair1384130, WideText1384130, bnet::impl::StdAllocator: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "WideTextPair1384130.h"

extern std::uint32_t  g_logChannel_137b170;    // data: 0x20d5020
extern const wchar_t* g_stateNames_137b170[];  // data: 0x20d61a0
extern const char     g_logFmt_137b170[];      // data: 0x1afc0e8

std::uint32_t GetStatus_137b170();                                                      // callee: 0x1385960
bool          LogFilter_137b170(std::uint32_t a_channel, std::uint32_t a_level);        // callee: 0x128c360
bool          LogConsoleEn_137b170();                                                   // callee: 0x128c380
std::int32_t  LogVerbosity_137b170(std::uint32_t a_channel);                            // callee: 0x128c340
bool          LogSinkEn_137b170(std::uint32_t a_level, std::uint32_t a_channel);        // callee: 0x128c1a0
const char*   FormatError_137b170(std::uint64_t a_code);                                // callee: 0x1326980
void          LogConsole_137b170(std::uint32_t a_level, const char* a_fmt, ...);  // callee: 0x12f8170
void          LogSink_137b170(std::uint32_t a_level, const char* a_fmt, ...);     // callee: 0x12f81e0

struct Connection_137b170
{
    virtual ~Connection_137b170();  // 00
    virtual void        Slot01();   // 08
    virtual void        Prepare();  // 10
    virtual void        Slot03();   // 18
    virtual void        Slot04();   // 20
    virtual void        Slot05();   // 28
    virtual void        Slot06();   // 30
    virtual void        Slot07();   // 38
    virtual void        Slot08();   // 40
    virtual void        Slot09();   // 48
    virtual void        Slot0A();   // 50
    virtual void        Slot0B();   // 58
    virtual void        Slot0C();   // 60
    virtual void        Slot0D();   // 68
    virtual const wchar_t* GetName();  // 70

    std::uint64_t Poll_137b170();                                                // callee: 0x13dbb90
    std::uint64_t Read_137b170(std::uint32_t a_status, std::uint64_t* a_out);    // callee: 0x13d67d0
    void          FinishRead_137b170();                                          // callee: 0x13d6bf0

    std::uint8_t unk008[0x3A8];  // 008
    std::int32_t stateIdx3B0;    // 3B0
};
static_assert(offsetof(Connection_137b170, stateIdx3B0) == 0x3B0, "Connection_137b170::stateIdx3B0");

struct Request_137b170
{
    virtual ~Request_137b170();                     // 00
    virtual void          Slot01();                 // 08
    virtual void          Slot02();                 // 10
    virtual void          Slot03();                 // 18
    virtual void          Slot04();                 // 20
    virtual void          SetError(std::uint64_t);  // 28
    virtual void          Slot06();                 // 30
    virtual void          Slot07();                 // 38
    virtual void          Slot08();                 // 40
    virtual void          Slot09();                 // 48
    virtual void          Slot0A();                 // 50
    virtual std::int32_t  GetState();               // 58
    virtual std::uint64_t OnData(std::uint64_t);    // 60

    std::atomic<std::uint64_t> errorCode08;    // 008
    std::uint8_t               unk010[0x158];  // 010
    Connection_137b170*        conn168;        // 168
    std::uint8_t               unk170[0x8];    // 170
    std::uint32_t              status178;      // 178
    std::uint32_t              unk17C;         // 17C
    void*                      cb180;          // 180
    void*                      cb188;          // 188
    void*                      cb190;          // 190
};
static_assert(offsetof(Request_137b170, errorCode08) == 0x008, "Request_137b170::errorCode08");
static_assert(offsetof(Request_137b170, conn168) == 0x168, "Request_137b170::conn168");
static_assert(offsetof(Request_137b170, status178) == 0x178, "Request_137b170::status178");
static_assert(offsetof(Request_137b170, cb180) == 0x180, "Request_137b170::cb180");
static_assert(offsetof(Request_137b170, cb188) == 0x188, "Request_137b170::cb188");
static_assert(offsetof(Request_137b170, cb190) == 0x190, "Request_137b170::cb190");

inline const wchar_t* MethodName_137b170(const Connection_137b170& a_conn)
{
    return g_stateNames_137b170[a_conn.stateIdx3B0];
}

void Function137b170(Request_137b170* a_self);  // compared: 0x137b170
