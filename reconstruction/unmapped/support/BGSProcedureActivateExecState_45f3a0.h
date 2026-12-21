// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureActivateExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// TargetVtable45f3a0, Target45f3a0, EntryVtable45f3a0, Entry45f3a0, Mgr45f3a0, GetMgr449860, sub_1403FDA20, unk00, unk00T, unk00E, field08, field10, target, GetKey, Release, Lookup461a70, local, key, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target45f3a0;

struct TargetVtable45f3a0 {
    std::uint8_t unk00T[0x98];
    void* (*GetKey)(Target45f3a0*);
};

struct Target45f3a0 {
    TargetVtable45f3a0* vtable;
};

struct EntryVtable45f3a0 {
    std::uint8_t unk00E[0x10];
    void (*Release)(struct Entry45f3a0*, Target45f3a0*);
};

struct Entry45f3a0 {
    EntryVtable45f3a0* vtable;
};

struct Mgr45f3a0 {
    Entry45f3a0* Lookup461a70(void* key);  // rva: 0x461a70
};

Mgr45f3a0* GetMgr449860();  // rva: 0x449860

class BGSProcedureActivateExecState {
public:
    std::uint8_t unk00[0x08];
    void* field08;
    void* field10;
    Target45f3a0* target;

    void sub_1403FDA20();  // compared: 0x45f3a0
};

static_assert(offsetof(BGSProcedureActivateExecState, field08) == 0x08, "field08 offset");
static_assert(offsetof(BGSProcedureActivateExecState, field10) == 0x10, "field10 offset");
static_assert(offsetof(BGSProcedureActivateExecState, target) == 0x18, "target offset");
