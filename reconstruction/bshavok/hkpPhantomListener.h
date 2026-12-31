// Source exposure: mixed (the pinned image listing, its run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantomListener, hkpPhantom: EXE_RTTI
// hkpPhantomListener, hkpPhantom, phantomAddedCallback, phantomRemovedCallback, phantomShapeSetCallback: CRASHLOGGER_PDB(59818@2026.10.24); callback names start with a capital letter there
// a_phantom: GUESS(low); the phantom that changed
#pragma once

class hkpPhantom;

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();  // 00
    virtual void phantomAddedCallback(hkpPhantom* a_phantom);  // 01
    virtual void phantomRemovedCallback(hkpPhantom* a_phantom);  // 02
    virtual void phantomShapeSetCallback(hkpPhantom* a_phantom);  // 03
};
static_assert(sizeof(hkpPhantomListener) == 0x8, "hkpPhantomListener size");
