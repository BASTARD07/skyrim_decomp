// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona34af0, ReporterA34af0, FactionA34af0, Function3b4f60, g_msgA34af0, Vfunc00, Vfunc08, Report10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_msgA34af0[];  // external: 0x19a4090

class ReporterA34af0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Report10(const char* a_msg, std::uint32_t a_code, std::uint32_t a_kind);
};

class FactionA34af0
{
public:
    void Function3b4f60(void* a_target, std::uint32_t a_arg5);  // external: 0x3b4f60
};

void Functiona34af0(
    ReporterA34af0* a_reporter,
    std::uint32_t a_code,
    FactionA34af0* a_faction,
    void* a_target,
    std::uint32_t a_arg5);  // compared: 0xa34af0
