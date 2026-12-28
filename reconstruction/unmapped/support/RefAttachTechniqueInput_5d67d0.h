// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// RefAttachTechniqueInput: CRASHLOGGER_PDB(59818@2026.10.24)
// AttachTechniqueBase, AttachEventSinkA, AttachEventSinkB, AttachNodeBase, AttachNode, Slot00, unk08, field08, field10, field18, unk1C, node, field88, field90, field98, fieldA0, unkA4, fieldA8, fieldB0, fieldB8, fieldC0, fieldC8, fieldD0, unkD4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AttachTechniqueBase
{
public:
    AttachTechniqueBase();
    virtual ~AttachTechniqueBase();

    std::uint8_t unk08[0x40];  // 0x08
};
static_assert(sizeof(AttachTechniqueBase) == 0x48, "AttachTechniqueBase size");

class AttachEventSinkA
{
public:
    AttachEventSinkA();
    virtual void Slot00();

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(AttachEventSinkA) == 0x18, "AttachEventSinkA size");

class AttachEventSinkB
{
public:
    virtual void Slot00();
};
static_assert(sizeof(AttachEventSinkB) == 0x08, "AttachEventSinkB size");

class __declspec(novtable) AttachNodeBase
{
public:
    AttachNodeBase()
        : field08(0)
        , field10(0)
        , field18(0)
    {}

    virtual void Slot00();

    std::uint64_t field08;  // 0x08
    std::uint64_t field10;  // 0x10
    std::uint32_t field18;  // 0x18
    std::uint32_t unk1C;    // 0x1C
};
static_assert(sizeof(AttachNodeBase) == 0x20, "AttachNodeBase size");

class AttachNode : public AttachNodeBase
{
public:
    AttachNode() {}
};
static_assert(sizeof(AttachNode) == 0x20, "AttachNode size");

class RefAttachTechniqueInput
    : public AttachTechniqueBase
    , public AttachEventSinkA
    , public AttachEventSinkB
{
public:
    RefAttachTechniqueInput();  // compared: 0x5d67d0

    AttachNode node;        // 0x68
    std::uint64_t field88;  // 0x88
    std::uint64_t field90;  // 0x90
    std::uint64_t field98;  // 0x98
    std::uint32_t fieldA0;  // 0xA0
    std::uint32_t unkA4;    // 0xA4
    std::uint64_t fieldA8;  // 0xA8
    std::uint64_t fieldB0;  // 0xB0
    std::uint64_t fieldB8;  // 0xB8
    std::uint64_t fieldC0;  // 0xC0
    std::uint64_t fieldC8;  // 0xC8
    std::uint32_t fieldD0;  // 0xD0
    std::uint32_t unkD4;    // 0xD4
};
static_assert(offsetof(RefAttachTechniqueInput, node) == 0x68, "node offset");
static_assert(offsetof(RefAttachTechniqueInput, field88) == 0x88, "field88 offset");
static_assert(offsetof(RefAttachTechniqueInput, fieldD0) == 0xD0, "fieldD0 offset");
static_assert(sizeof(RefAttachTechniqueInput) == 0xD8, "RefAttachTechniqueInput size");
