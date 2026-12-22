// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BSTEventSink_TESDataHandlerPostBuildFileListEvent_: CRASHLOGGER_PDB(59818@2026.10.24)
// PostBuildPathHash, PostBuildMap28, PostBuildMap58, PostBuildFileRegistry, g_postBuildFileRegistry, g_postBuildPathFilter, g_postBuildTypeA, g_postBuildTypeB, g_postBuildTypeC, NormalizePostBuildPath, HashPostBuildPath, InitPostBuildValue, InsertByHashC, InsertByHash, RegisterTypeC, RegisterOther, RegisterFile, hashA, hashB, hashC, map28, map58, nextID, enabled: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct PostBuildPathHash {
    std::uint32_t hashA;
    std::uint32_t hashB;
    std::uint32_t hashC;
};
static_assert(sizeof(PostBuildPathHash) == 0x0C, "PostBuildPathHash size mismatch");

struct PostBuildMap28 {
    void InsertByHashC(const std::uint32_t* a_key, const std::uint32_t* a_value, bool* a_outInserted);

    std::uint8_t unk00[0x30];
};
static_assert(sizeof(PostBuildMap28) == 0x30, "PostBuildMap28 size mismatch");

struct PostBuildMap58 {
    void InsertByHash(const PostBuildPathHash* a_key, const std::uint32_t* a_value, bool* a_outInserted);

    std::uint8_t unk00[0xCC];
};
static_assert(sizeof(PostBuildMap58) == 0xCC, "PostBuildMap58 size mismatch");

struct PostBuildFileRegistry {
    void RegisterTypeC(const char* a_path, void* a_value, std::uint32_t a_id);
    void RegisterOther(const char* a_path, void* a_value, std::uint32_t a_id);

    std::uint8_t unk00[0x28];
    PostBuildMap28 map28;
    PostBuildMap58 map58;
    std::uint32_t nextID;
    std::uint8_t unk128[0x05];
    bool enabled;
};
static_assert(offsetof(PostBuildFileRegistry, map28) == 0x28, "map28 offset mismatch");
static_assert(offsetof(PostBuildFileRegistry, map58) == 0x58, "map58 offset mismatch");
static_assert(offsetof(PostBuildFileRegistry, nextID) == 0x124, "nextID offset mismatch");
static_assert(offsetof(PostBuildFileRegistry, enabled) == 0x12D, "enabled offset mismatch");

extern PostBuildFileRegistry* g_postBuildFileRegistry;
extern const char g_postBuildPathFilter[];
extern std::uint32_t g_postBuildTypeA;
extern std::uint32_t g_postBuildTypeB;
extern std::uint32_t g_postBuildTypeC;

const char* NormalizePostBuildPath(const char* a_path, const char* a_filter);
void HashPostBuildPath(PostBuildPathHash* a_outHash, const char* a_path);
void InitPostBuildValue(void** a_outValue, std::uint32_t a_flags);

class BSTEventSink_TESDataHandlerPostBuildFileListEvent_ {
public:
    void RegisterFile(const char* a_path);
};
