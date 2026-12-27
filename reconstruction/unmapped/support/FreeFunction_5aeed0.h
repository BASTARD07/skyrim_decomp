// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bnet_mod_async_callback_5aeed0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// ContentKey, ContentCallback, Platform31e0138, g_platform31e0138: GUESS(low)

enum BNetResult : int;

class BSUserContentCollection;

class ContentKey
{
public:
    ContentKey(const ContentKey& a_other);
    ~ContentKey();

    std::uint64_t unk00;
    std::uint8_t unk08[0x10];
    std::uint8_t unk18[0x10];
};

static_assert(sizeof(ContentKey) == 0x28, "ContentKey size");

using ContentCallback = std::function<void(BNetResult, std::uint64_t, const BSUserContentCollection&)>;

class Platform31e0138
{
public:
    std::uint64_t Function12568c0(ContentKey a_key, ContentCallback a_callback);
};

extern Platform31e0138* g_platform31e0138;

void bnet_mod_async_callback_5aeed0(ContentKey a_contentId);
