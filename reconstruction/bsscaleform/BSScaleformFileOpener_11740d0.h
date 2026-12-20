// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformFileOpener, BSScaleformFileOpener::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext, tlsMemContext, oldContext, Func1, Func3: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t tlsMemContext;

struct AutoMemContext
{
    explicit AutoMemContext(std::uint32_t a_context) :
        oldContext(tlsMemContext)
    {
        tlsMemContext = a_context;
    }

    ~AutoMemContext()
    {
        tlsMemContext = oldContext;
    }

    std::uint32_t oldContext;
};

class BSScaleformFileOpener
{
public:
    virtual ~BSScaleformFileOpener();
    virtual void  Func1();
    virtual void* Func2(const char* a_url, std::int32_t a_flags, std::int32_t a_mode);  // compared: 0x11740d0
    virtual void* Func3(const char* a_url, void* a_log, std::int32_t a_flags, std::int32_t a_mode);
};
