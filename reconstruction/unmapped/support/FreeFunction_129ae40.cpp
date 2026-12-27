// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129ae40 HttpResponseInfo::cancel_and_cleanup_response_129ae40
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425f0000_d_o2.cpp:745 resembles ResponseText::ResponseText (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_129ae40.h"

// Implements HttpResponseInfo::cancel_and_cleanup_response_129ae40 matching the pinned binary behavior.
void HttpResponseInfo::cancel_and_cleanup_response_129ae40(CallbackParams&& a_params)
{
    CallbackHandler{}(std::forward<CallbackParams>(a_params));
}
