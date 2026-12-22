// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x595630 Function595630
// Adapted bodies: none.
#include "FreeFunction_595630.h"

// Send a callback for the request and release its resource on exit.
void Function595630(void*, Request_595630 request)
{
    Callback_595630 callback{Invoke_595630, 0};
    Send_595630(Dispatcher_595630, 9, callback, request.id);
}
