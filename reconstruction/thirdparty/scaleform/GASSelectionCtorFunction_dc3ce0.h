// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASSelectionCtorFunction::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GASCtorBase, GASSelectionProtoBase, g_selectionMethodTable, g_selectionCtorProps: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASStringContext;

struct GASMethodEntry;

extern "C" {
extern std::uint8_t g_selectionMethodTable[];  // external: 0x140DC57B0
extern std::uint8_t g_selectionCtorProps[];    // external: 0x141A365F0
}

class GASCtorBase
{
public:
    GASCtorBase(GASStringContext* a_psc, const void* a_methods);  // external
    virtual ~GASCtorBase() = default;

    std::uint8_t pad08[0x18];
};
static_assert(sizeof(GASCtorBase) == 0x20, "layout");

class GASSelectionProtoBase
{
public:
    virtual ~GASSelectionProtoBase() = default;
    void SetMemberTable(GASStringContext* a_psc, const void* a_props, std::uint8_t); // external
};

extern void InitSelectionProto(GASStringContext* a_psc, GASSelectionProtoBase* a_proto);  // external: 0x140DB95C0

class GASSelectionCtorFunction : public GASCtorBase, public GASSelectionProtoBase
{
public:
    GASSelectionCtorFunction(GASStringContext* a_psc);  // compared: 0xdc3ce0
};
static_assert(offsetof(GASSelectionCtorFunction, pad08) == 0x08, "layout");
