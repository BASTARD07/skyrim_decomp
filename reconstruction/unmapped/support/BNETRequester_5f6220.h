// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the included headers).
// Code origin: written from the pinned image listing; the form follows this project's unit for 0x5f4c40 (unmapped/support/BNETRequester_5f4c40), whose declarations it uses.
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f6220: STANDIN EXE_RTTI; a partial view of BNETRequester
// BSPlatform::BNetResult: EXE_RTTI; declared in the included header
// ItemPointer5f6220, item, control, get, Platform5f6220, ResultCallback, ItemCallback, PendingItems5f6220: GUESS(low) STANDIN
// Function1257a40, Function1257b00, Function1257bb0, Function5f7140, Function5f74e0, Function5f9ea0, Function5faa90, Function5f6070, Function5f6220, Function5f63a0, Pending: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>
#include <memory>

#include "BNETRequester_5f4c40.h"

// guess: a shared pointer to the item a request works on. It has the layout and the counts of std::shared_ptr<void>, but a copy does not clear its fields first.
class ItemPointer5f6220
{
public:
    ItemPointer5f6220(const ItemPointer5f6220& a_other)
    {
        if (a_other.control) {
            a_other.control->_Incref();
        }
        item = a_other.item;
        control = a_other.control;
    }

    ~ItemPointer5f6220()
    {
        if (control) {
            control->_Decref();
        }
    }

    void* get() const { return item; }

private:
    void*                 item;     // 00
    std::_Ref_count_base* control;  // 08
};
static_assert(sizeof(ItemPointer5f6220) == 0x10, "ItemPointer5f6220 size");

// Receives the outcome of a request and the request's handle.
using ResultCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

// Receives the outcome of a request, the request's handle, the item and a number.
using ItemCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, std::shared_ptr<void>, std::uint64_t)>;

// The platform's functions that start a request for one item; each returns the request's handle.
class Platform5f6220 : public BSPlatform::BSBethesdaPlatform
{
public:
    std::uint64_t Function1257a40(const void* a_source, void* a_item, std::uint64_t a_size, ResultCallback a_callback);           // callee at 0x1257a40, declared only
    std::uint64_t Function1257b00(void* a_item, ItemCallback a_callback);                                                         // callee at 0x1257b00, declared only
    std::uint64_t Function1257bb0(std::uint32_t a_first, std::uint32_t a_second, void* a_item, ItemCallback a_callback);  // callee at 0x1257bb0, declared only
};

// The requests that have no answer yet, with the functions for a request that holds an item.
class PendingItems5f6220 : public BNETRequester_5f72e0::PendingRequests
{
public:
    // Adds the request with a_handle.
    void Function5f7140(std::uint32_t a_kind, const char* a_name, std::uint64_t a_handle);  // callee at 0x5f7140, declared only

    // Gives the request with a_handle its item.
    void Function5f74e0(std::uint64_t a_handle, ItemPointer5f6220 a_item);  // callee at 0x5f74e0, declared only
};

// The functions that start a request for an item and keep the item until the answer arrives.
class BNETRequester_5f6220 : public BNETRequester_5f4c40
{
public:
    // Each returns the handle of the request, or kNoRequest.
    std::uint64_t Function5f6070(std::uint32_t a_kind, const char* a_name, const char* a_text, const void* a_source, ItemPointer5f6220 a_item, std::uint32_t a_size);  // compared: 0x5f6070
    std::uint64_t Function5f6220(std::uint32_t a_kind, const char* a_name, ItemPointer5f6220 a_item);                                                                   // compared: 0x5f6220
    std::uint64_t Function5f63a0(std::uint32_t a_kind, const char* a_name, std::uint32_t a_first, std::uint32_t a_second, ItemPointer5f6220 a_item);                    // compared: 0x5f63a0

private:
    PendingItems5f6220& Pending() { return static_cast<PendingItems5f6220&>(pending); }

    static void Function5f9ea0(BSPlatform::BNetResult a_result, std::uint64_t a_handle);                                                     // at 0x5f9ea0, declared only
    static void Function5faa90(BSPlatform::BNetResult a_result, std::uint64_t a_handle, std::shared_ptr<void> a_item, std::uint64_t a_size);  // at 0x5faa90, declared only
};
