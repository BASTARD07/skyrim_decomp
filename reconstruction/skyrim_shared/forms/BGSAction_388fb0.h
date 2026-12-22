// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword, BGSAction: EXE_RTTI
// BGSAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword::formType: CRASHLOGGER_PDB(59818@2026.10.24)
// g_value31e0170, g_count31e0170, unk08, unk1B, Function1e60b0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_value31e0170;
extern long g_count31e0170;

// The base; only what this constructor needs is declared.
class BGSKeyword
{
public:
    BGSKeyword();  // callee at 0x391f50
    virtual ~BGSKeyword();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0xD];  // 1B
};

class BGSAction : public BGSKeyword
{
public:
    BGSAction();
    ~BGSAction() override;

    void Function1e60b0(bool a_arg1);

    std::uint32_t index;  // 28
};
