// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none known. The origin check reports MemoryContextGuard::~MemoryContextGuard as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkrigidbody_h_unit.cpp:15
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bshavok/bhkrigidbody_h_unit.cpp:14
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SleepStartDispatcher, ScriptVM, ScriptEventName, ReportMissingEventName, MemoryContextGuard, g_memoryContext_tls_0x768, entry: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

class SleepStartDispatcher;
class ScriptVM
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void QueueEvent(std::uint64_t a_handle, const BSFixedString& a_name, SleepStartDispatcher* a_arguments);
};

class SkyrimVM
{
public:
    char unk000[0x210];  // 000
    ScriptVM* impl;      // 210
};

class SleepStartDispatcher
{
public:
    std::uint32_t Dispatch(std::uint64_t a_handle);

    char unk00[0x10];  // 00
    SkyrimVM* vm;      // 10
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class MemoryContextGuard
{
public:
    explicit MemoryContextGuard(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~MemoryContextGuard() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};
