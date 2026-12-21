// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterScript::NotifyStopCast: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCasterScript, CasterState_838570, CasterInner_838570, CasterParams_838570, ScriptContext_838570, ScriptEventPayload_838570, DispatchStopCastEvent_838570, g_defaultStopCastValue_838570, g_stopCastEventName_838570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CasterParams_838570
{
    std::uint8_t unk00[0x150];  // 0x000
    float value150;             // 0x150
};
static_assert(offsetof(CasterParams_838570, value150) == 0x150, "value150 offset");

struct CasterInner_838570
{
    std::uint8_t unk00[0x10];     // 0x00
    CasterParams_838570* params;  // 0x10
};
static_assert(offsetof(CasterInner_838570, params) == 0x10, "params offset");

struct CasterState_838570
{
    std::uint8_t unk00[0x48];    // 0x00
    CasterInner_838570* inner;   // 0x48
};
static_assert(offsetof(CasterState_838570, inner) == 0x48, "inner offset");

struct ScriptContext_838570
{
    std::uint8_t unk00[0x18];  // 0x00
    void* target;              // 0x18
};
static_assert(offsetof(ScriptContext_838570, target) == 0x18, "target offset");

struct ScriptEventPayload_838570
{
    float first;   // 0x00
    float second;  // 0x04
};

void DispatchStopCastEvent_838570(void* a_target, const void* a_eventName, const ScriptEventPayload_838570* a_payload);  // 0x84a5b0

extern const float g_defaultStopCastValue_838570;  // rva: 0x324430c
extern const char g_stopCastEventName_838570[];    // rva: 0x3254a60

class CombatMagicCasterScript
{
public:
    void NotifyStopCast(const ScriptContext_838570* a_context);  // compared: 0x838570

    std::uint8_t unk00[0x10];    // 0x00
    CasterState_838570* state;   // 0x10
};
static_assert(offsetof(CombatMagicCasterScript, state) == 0x10, "state offset");
