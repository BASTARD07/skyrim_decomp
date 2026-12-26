// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BSPlatform::BNetResult, BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest: OBSERVED; RTTI type descriptors in the pinned image
// Function12af690, Pair_12af690, Params_12af690, Listener_12af690, AsyncRequest_12af690, Service_12af690, Holder_12af690, Self_12af690, CopyResponse_12811d0, Notify_12b1ec0, LookupObj_12b2b60, MapResult_12b4840, Finish_1257f80, a_self, a_params: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

void CopyResponse_12811d0(void* a_dst, const void* a_src);

struct Pair_12af690
{
    std::uint32_t first00;
    std::uint32_t second04;
};

struct Params_12af690
{
    std::uint64_t requestId00;
    std::uint64_t unk08;
    const void*   result10;
    Pair_12af690  pair18;
    std::uint64_t resp20[0x42];
    std::uint64_t resp230[0x42];
    std::uint64_t service440;
};
static_assert(offsetof(Params_12af690, result10) == 0x10, "Params_12af690::result10 offset");
static_assert(offsetof(Params_12af690, pair18) == 0x18, "Params_12af690::pair18 offset");
static_assert(offsetof(Params_12af690, resp20) == 0x20, "Params_12af690::resp20 offset");
static_assert(offsetof(Params_12af690, resp230) == 0x230, "Params_12af690::resp230 offset");
static_assert(offsetof(Params_12af690, service440) == 0x440, "Params_12af690::service440 offset");
static_assert(sizeof(Params_12af690) == 0x448, "Params_12af690 size");

class Listener_12af690
{
public:
    virtual ~Listener_12af690();
    virtual void Unk_01();
    virtual void OnComplete(const std::uint32_t* a_code, const std::uint64_t* a_requestId);
};

namespace BSPlatform
{
    enum BNetResult : std::uint32_t;

    class BSAsyncRequestBase
    {
    public:
        virtual ~BSAsyncRequestBase();
    };

    template <class T>
    class BSAsyncRequest : public BSAsyncRequestBase
    {
    public:
        std::uint8_t    unk08[0x78];
        Listener_12af690* listener80;
    };
}  // namespace BSPlatform

using AsyncRequest_12af690 = BSPlatform::BSAsyncRequest<std::function<void(BSPlatform::BNetResult, std::uint64_t)>>;
static_assert(offsetof(AsyncRequest_12af690, listener80) == 0x80, "AsyncRequest_12af690::listener80 offset");

struct Service_12af690;

struct Holder_12af690
{
    Service_12af690* service00;
};

struct Self_12af690
{
    std::uint64_t   unk00;
    Holder_12af690* holder08;
};
static_assert(offsetof(Self_12af690, holder08) == 0x08, "Self_12af690::holder08 offset");

void                            Notify_12b1ec0(std::uint64_t a_requestId, const void* a_result, const Pair_12af690* a_pair);
BSPlatform::BSAsyncRequestBase* LookupObj_12b2b60(std::uint64_t a_requestId);
std::uint32_t                   MapResult_12b4840(const void* a_result);
void                            Finish_1257f80(Service_12af690* a_service, std::uint64_t a_requestId);

void Function12af690(Self_12af690* a_self, const Params_12af690* a_params);  // compared: 0x12af690
