// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// Console: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleMemContextGuard, ConsoleMenuBase, ConsoleSub0, ConsoleSub1, ConsoleMember30, ConsoleScaleformManager, ConsoleLogSink, g_consoleMemContext_tls_0x768, g_consoleScaleformManager, g_consoleMovieName, g_consoleLogSink, g_consoleBannerText, g_consoleOpenFlag, LoadMovie, Print, savedContext, uiMovie, depthPriority, menuFlags, inputContext, member30, field48, flag4C, flag4D, flag4E, sub0, sub1: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_consoleMemContext_tls_0x768;

class ConsoleMemContextGuard {
public:
    explicit ConsoleMemContextGuard(std::uint32_t a_context)
        : savedContext(g_consoleMemContext_tls_0x768)
    {
        g_consoleMemContext_tls_0x768 = a_context;
    }

    ~ConsoleMemContextGuard()
    {
        g_consoleMemContext_tls_0x768 = savedContext;
    }

private:
    std::uint32_t savedContext;
};

class ConsoleMenuBase {
public:
    ConsoleMenuBase();
    virtual ~ConsoleMenuBase();

    std::uint8_t unk08[0x08];
    void* uiMovie;
    std::uint8_t depthPriority;
    std::uint8_t unk19[0x03];
    std::uint32_t menuFlags;
    std::uint32_t inputContext;
    std::uint8_t unk24[0x0C];
};
static_assert(offsetof(ConsoleMenuBase, uiMovie) == 0x10, "uiMovie offset mismatch");
static_assert(offsetof(ConsoleMenuBase, depthPriority) == 0x18, "depthPriority offset mismatch");
static_assert(offsetof(ConsoleMenuBase, menuFlags) == 0x1C, "menuFlags offset mismatch");
static_assert(offsetof(ConsoleMenuBase, inputContext) == 0x20, "inputContext offset mismatch");
static_assert(sizeof(ConsoleMenuBase) == 0x30, "ConsoleMenuBase size mismatch");

struct ConsoleSub0 {
    ConsoleSub0();
    ~ConsoleSub0();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(ConsoleSub0) == 0x10, "ConsoleSub0 size mismatch");

struct ConsoleSub1 {
    ConsoleSub1();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(ConsoleSub1) == 0x08, "ConsoleSub1 size mismatch");

struct ConsoleMember30 {
    ConsoleMember30() {}
    ~ConsoleMember30();

    ConsoleSub0 sub0;
    ConsoleSub1 sub1;
};
static_assert(offsetof(ConsoleMember30, sub1) == 0x10, "sub1 offset mismatch");
static_assert(sizeof(ConsoleMember30) == 0x18, "ConsoleMember30 size mismatch");

struct ConsoleScaleformManager {
    void LoadMovie(ConsoleMenuBase* a_menu, void** a_outMovie, const char* a_movieName, std::uint32_t a_scaleMode, float a_backgroundAlpha);
};

struct ConsoleLogSink {
    void Print(const char* a_text);
};

extern ConsoleScaleformManager* g_consoleScaleformManager;
extern const char g_consoleMovieName[];
extern ConsoleLogSink* g_consoleLogSink;
extern const char g_consoleBannerText[];
extern bool g_consoleOpenFlag;

class Console : public ConsoleMenuBase {
public:
    Console();
    ~Console() override;

    ConsoleMember30 member30;
    std::uint32_t field48;
    bool flag4C;
    bool flag4D;
    bool flag4E;
};
static_assert(offsetof(Console, member30) == 0x30, "member30 offset mismatch");
static_assert(offsetof(Console, field48) == 0x48, "field48 offset mismatch");
static_assert(offsetof(Console, flag4C) == 0x4C, "flag4C offset mismatch");
static_assert(offsetof(Console, flag4D) == 0x4D, "flag4D offset mismatch");
static_assert(offsetof(Console, flag4E) == 0x4E, "flag4E offset mismatch");
