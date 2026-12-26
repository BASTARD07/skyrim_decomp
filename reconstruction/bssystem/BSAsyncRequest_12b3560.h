// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI
// BSAsyncRequestBase, Part1284e80: from BSAsyncRequestBase_12b2090.h, labelled there
// ResultCallback, TextCallback, callback: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

#include "BSAsyncRequestBase_12b2090.h"

namespace BSPlatform
{
    enum BNetResult : int;

    // The members clean up. The game has this body in place in the destructors of the derived classes.
    inline BSAsyncRequestBase::~BSAsyncRequestBase() {}

    // A request with the function to call at its end.
    template <class Function>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        // Not compared; it is defined so that the compiler emits the destructor, which has no body of its own.
        BSAsyncRequest();

        Function callback;  // 48
    };

    using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
    using TextCallback = std::function<void(BNetResult, std::uint64_t, const char*)>;
    static_assert(sizeof(BSAsyncRequest<ResultCallback>) == 0x88, "BSAsyncRequest size");
}
