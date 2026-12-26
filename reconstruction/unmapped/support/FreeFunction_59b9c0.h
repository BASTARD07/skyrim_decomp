// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function59b9c0, Obj_59b9c0, Mgr_59b9c0, Handler_59b9c0, Arg_59b9c0, g_mgr_59b9c0, g_handler_59b9c0, FindObj_59b9c0, Send_59b9c0, SendRequest_59b9c0, Handle29_59b9c0, Notify_59b9c0, ptr00, a_id, a_mgr, a_code, a_obj, a_arg, a_handler, a_val, a_op: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Obj_59b9c0;
struct Mgr_59b9c0;
struct Handler_59b9c0;

struct Arg_59b9c0
{
    void** ptr00;  // 00
};

extern Mgr_59b9c0*     g_mgr_59b9c0;      // rva: 0x32049c0
extern Handler_59b9c0* g_handler_59b9c0;  // rva: 0x3211178

std::shared_ptr<Obj_59b9c0> FindObj_59b9c0(void* a_id);                                                      // rva: 0x5889f0
std::int64_t                Send_59b9c0(Mgr_59b9c0* a_mgr, std::uint32_t a_code, void* a_id, std::shared_ptr<Obj_59b9c0> a_obj);  // rva: 0x5f6220
std::int64_t                Handle29_59b9c0(Arg_59b9c0* a_arg);                                              // rva: 0x59d3d0
void                        Notify_59b9c0(Handler_59b9c0* a_handler, std::uint32_t a_val);                   // rva: 0x57f5d0

// Looks up the shared object for a_id and forwards a_code to g_mgr_59b9c0 when present.
// hot path: dispatch cases 0x2A and 0x2B share this request helper
__forceinline std::int64_t SendRequest_59b9c0(void* a_id, std::uint32_t a_code)
{
    std::int64_t                result = 0;
    std::shared_ptr<Obj_59b9c0> sp = FindObj_59b9c0(a_id);
    if (sp) {
        result = Send_59b9c0(g_mgr_59b9c0, a_code, a_id, sp);
    }
    return result;
}

// Dispatches operation codes 0x29-0x2B, notifies g_handler_59b9c0 on -1 result, and returns whether the op was handled.
bool Function59b9c0(std::uint32_t a_op, Arg_59b9c0* a_arg);  // compared: 0x59b9c0
