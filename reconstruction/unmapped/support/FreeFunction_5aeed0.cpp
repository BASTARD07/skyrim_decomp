// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5aeed0 bnet_mod_async_callback_5aeed0
// Adapted bodies: none
#include "FreeFunction_5aeed0.h"

// Implements bnet_mod_async_callback_5aeed0 matching the pinned binary behavior.
void bnet_mod_async_callback_5aeed0(ContentKey a_contentId)
{
    g_platform31e0138->Function12568c0(
        a_contentId,
        [](BNetResult, std::uint64_t, const BSUserContentCollection&) {});
}
