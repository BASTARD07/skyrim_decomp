// Source exposure: mixed (local binary analysis and public names; community declarations and sibling symbol-file names through the included header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSProcedureAcquire","rationale":"vtable owner and slot; method spelling invented","slot":17},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSProcedureAcquire: EXE_RTTI STANDIN; the base from the image's run-time type information
// Slot17: GUESS(low)
// Process, BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcessContextOwner, BGSProcessContextSub, BGSProcessContextState, Function496600, Function45db50: GUESS(low)
#pragma once
#include "BGSProcedureBase.h"
#include <cstdint>
struct BGSProcessContextSub
{
    std::uint8_t pad00[0xF8];
    void* fieldF8;  // F8
};
struct BGSProcessContextOwner
{
    BGSProcessContextSub* sub;  // 00
};
struct BGSProcessContextState
{
    std::uint8_t pad00[0x18];
    void* field18;  // 18
};
struct BGSProcessContext
{
    BGSProcessContextOwner* owner;  // 00
    BGSProcessContextState* state;  // 08
};
class BGSProcedureAcquire;
void Function496600(BGSProcessContext& a_context);
void Function45db50(BGSProcedureAcquire* a_proc, BGSProcessContext& a_context);
// Slot17: GUESS(low); method name inferred from vtable owner and slot
class BGSProcedureAcquire : public BGSProcedureBase
{
public:
    BGSProcedureAcquire() {}
    ~BGSProcedureAcquire() override;

    virtual void Process(BGSProcessContext& a_context);  // compared: 0x45da00
    std::uint32_t Slot17() const override;  // 17
};
static_assert(sizeof(BGSProcedureAcquire) == 0x38, "allocation size from the listing");
