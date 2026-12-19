// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// InterruptCast: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::ObjectReference::InterruptCast
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraDataList: :GetByType, MagicCasterNode, MagicCasterNode::caster, TESObjectREFR::formType, TESObjectREFR::extraData, InterruptActorCast, InterruptCaster, vm, stackId, self, type, flag, actor, caster, unk00, unk1B, unk10: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct MagicCasterNode {
    std::uint8_t unk00[0x10];
    std::uint8_t caster[0x08];
};
static_assert(offsetof(MagicCasterNode, caster) == 0x10, "caster sits at 0x10");

struct ExtraDataList {
    // Returns the extra data entry matching the given type code.
    MagicCasterNode* GetByType(std::uint32_t type);  // external
};

struct TESObjectREFR {
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0x55];
    ExtraDataList extraData;
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(TESObjectREFR, extraData) == 0x70, "extraData sits at 0x70");

// Interrupts an actor's active spell cast.
void InterruptActorCast(TESObjectREFR* actor, bool flag);  // external

// Interrupts a non-actor magic caster's active spell cast.
void InterruptCaster(void* caster, bool flag);  // external

// Interrupts any ongoing spell cast on the given reference or actor.
void InterruptCast(void* vm, std::uint32_t stackId, TESObjectREFR* self);  // compared: 0xa45f90
