// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESReactionForm, TESReactionForm::~TESReactionForm, TESReactionForm::InitializeDataComponent, TESReactionForm::ClearDataComponent, TESReactionForm::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESReactionForm::sub_14019E840: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamView1f0510, StreamView1f0510::flags1B, ReactionNode1f0510, ReactionNode1f0510::item, ReactionNode1f0510::next, ReactionData1f0510, ReactionData1f0510::f00, ReactionData1f0510::f08, ReactionData1f0510::f0C, reactions, Callee639c70, Callee639b00, Callee639f00, Callee639de0: GUESS(low); tailored local stream and list views for the compared accesses, callees named by their addresses
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

#pragma pack(push, 1)
struct StreamView1f0510
{
    std::uint8_t unk00[0x1B];  // 00
    std::uint32_t flags1B;  // 1B
};
#pragma pack(pop)

struct ReactionData1f0510
{
    void* f00;  // 00
    std::uint32_t f08;  // 08
    std::uint32_t f0C;  // 0C
};

struct ReactionNode1f0510
{
    ReactionData1f0510* item;  // 00
    ReactionNode1f0510* next;  // 08
};

std::int32_t Callee639c70(StreamView1f0510* a_stream);  // callee at 0x639c70, not compared here
void Callee639b00(StreamView1f0510* a_stream, void* a_item, std::uint64_t a_zero);  // callee at 0x639b00, not compared here
void Callee639f00(StreamView1f0510* a_stream, void* a_field, std::uint32_t a_size, std::uint32_t a_arg9, std::uint32_t a_arg5);  // callee at 0x639f00, not compared here
void Callee639de0(StreamView1f0510* a_stream, std::uint32_t a_count, std::int32_t a_value);  // callee at 0x639de0, not compared here

class TESReactionForm : public BaseFormComponent
{
public:
    virtual ~TESReactionForm();  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
    void sub_14019E840(StreamView1f0510* a_stream);

    ReactionNode1f0510 reactions;  // 08
    std::uint64_t unknown18;  // 18
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");
