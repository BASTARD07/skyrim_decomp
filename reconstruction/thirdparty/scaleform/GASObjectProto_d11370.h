// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GASObjectProto, GASObjectProto::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASSecondaryInterface, GASObjectBase, GASProtoMixin, unk70..unkA0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    std::uint8_t pad08[0x18];  // 08
};
static_assert(sizeof(GASObjectInterface) == 0x20, "GASObjectInterface size");

class GASSecondaryInterface
{
public:
    virtual ~GASSecondaryInterface();
    std::uint8_t pad08[0x40];  // 08
};
static_assert(sizeof(GASSecondaryInterface) == 0x48, "GASSecondaryInterface size");

class GASObjectBase : public GASObjectInterface, public GASSecondaryInterface
{
public:
    GASObjectBase();  // external
};
static_assert(sizeof(GASObjectBase) == 0x68, "GASObjectBase size");

class GASProtoInterface
{
public:
    virtual ~GASProtoInterface();
};

struct ProtoSubObject
{
    ProtoSubObject()
    {
        flag = 0;
        first = 0;
        second = 0;
    }

    std::uint64_t first;       // 00
    std::uint64_t second;      // 08
    std::uint8_t flag;         // 10
    std::uint8_t pad11[0x07];  // 11
};
static_assert(sizeof(ProtoSubObject) == 0x18, "ProtoSubObject size");

class GASProtoMixin : public GASProtoInterface
{
public:
    GASProtoMixin()
        : subA()
        , subB()
        , unkA0(0)
    {
    }

    ProtoSubObject subA;   // 70
    ProtoSubObject subB;   // 88
    std::uint64_t unkA0;   // A0
};

class GASObjectProto : public GASObjectBase, public GASProtoMixin
{
public:
    GASObjectProto();  // compared: 0xd11370
};
static_assert(offsetof(GASObjectProto, subA) == 0x70, "subA offset");
static_assert(offsetof(GASObjectProto, subB) == 0x88, "subB offset");
static_assert(offsetof(GASObjectProto, unkA0) == 0xA0, "unkA0 offset");
static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto size");
