// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitFileCache_65dde0: CRASHLOGGER_PDB(59818@2026.10.24); the wording only, the community name is Main_InitFileCache
// CheckSetting66f660, Function63be60, FileCache_65dde0, Function63bef0, g_useFileCache, g_firstCache, g_secondCache: GUESS(low)
#pragma once

// A cache the function starts; the class is not identified.
class FileCache_65dde0
{
public:
    void Function63bef0();  // callee at 0x63bef0
};

void CheckSetting66f660();             // callee at 0x66f660
void Function63be60(bool a_enabled);   // callee at 0x63be60

extern bool              g_useFileCache;  // external: 0x20b5908
extern FileCache_65dde0* g_firstCache;    // external: 0x20b5938
extern FileCache_65dde0* g_secondCache;   // external: 0x20b5950

void InitFileCache_65dde0();  // compared: 0x65dde0
