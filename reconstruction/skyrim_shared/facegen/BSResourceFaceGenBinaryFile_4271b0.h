// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResourceFaceGenBinaryFile, FutBinaryFileC: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk50: GUESS(low)
#pragma once

#include <cstdint>

class FutBinaryFileC
{
public:
    FutBinaryFileC();  // callee at 0x159fbf0
    virtual ~FutBinaryFileC();

    std::uint8_t unk08[0x48];  // 08
};

class BSResourceFaceGenBinaryFile : public FutBinaryFileC
{
public:
    BSResourceFaceGenBinaryFile();

    void* unk50;  // 50
};
