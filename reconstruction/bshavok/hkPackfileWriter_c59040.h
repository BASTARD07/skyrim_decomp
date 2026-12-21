// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xc59040.
// SPDX-License-Identifier: CC0-1.0
// hkPackfileWriter, TypeRegistryProvider, g_typeRegistryProvider: GUESS(low)
// hkPackfileWriter::setContents: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TypeRegistryProvider
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void* GetRegistry();  // 05 (offset 0x28)
};

extern TypeRegistryProvider* g_typeRegistryProvider;  // external: 0x3260f70

class hkPackfileWriter
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void SetContentsImpl(
        const void* data,
        const void* klass,
        void* registry,
        const void* options);  // 03 (offset 0x18)

    void setContents(
        const void* data,
        const void* klass,
        const void* options);  // compared: 0xc59040
};
