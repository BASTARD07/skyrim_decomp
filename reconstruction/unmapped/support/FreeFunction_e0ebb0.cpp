// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xe0ebb0 Functione0ebb0
// Adapted bodies: none
#include "FreeFunction_e0ebb0.h"

// guess: Forward a variadic formatted message at level 16 to the owning object's logger, if present.
void Functione0ebb0(BaseE0ebb0* self, const char* fmt, ...)
{
    std::va_list args;
    va_start(args, fmt);
    OwnerE0ebb0* owner = static_cast<OwnerE0ebb0*>(self);
    LoggerE0ebb0* logger = owner->holder->logger;
    if (logger != nullptr)
    {
        logger->LogV(16, fmt, args);
    }
    va_end(args);
}
