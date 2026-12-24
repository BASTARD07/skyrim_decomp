// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMapCameraCallbacks: EXE_RTTI STANDIN; partial
// Object17ac030: GUESS(low) STANDIN
// g_object20bc368: GUESS(low)
#pragma once

class IMapCameraCallbacks
{
public:
    virtual ~IMapCameraCallbacks() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object17ac030 : public IMapCameraCallbacks
{
public:
    Object17ac030();
};

extern Object17ac030 g_object20bc368;
