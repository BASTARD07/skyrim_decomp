// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI; as in BSUploadRequest_12b24c0.h
// callback: GUESS(low)
// UploadCallback, DownloadCallback: GUESS(high); as in BSUploadRequest_12b21b0.h, whose requests derive from the two instances
// BSPlatform::BSAsyncRequestBase: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSAsyncRequestBase_12b2090.h"

namespace BSPlatform
{
    enum BNetResult : int;

    // The body of 0x12b2090, repeated from the unit that owns it: the compiler expands it in the functions here.
    inline BSAsyncRequestBase::~BSAsyncRequestBase()
    {
    }

    // A request to an online service with the function to call at its end. The destructor is implicit: a declared one
    // stores the table of this class first, which the image does not do.
    template <class Function>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        // Defined empty only so that the compiler makes the destructor; not compared.
        BSAsyncRequest() {}

        Function callback;  // 48
    };

    using UploadCallback = std::function<void(BNetResult, std::uint64_t)>;
    using DownloadCallback = std::function<void(BNetResult, std::uint64_t, const char*)>;

    static_assert(sizeof(BSAsyncRequest<UploadCallback>) == 0x88, "BSAsyncRequest size");
}
