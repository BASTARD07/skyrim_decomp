// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class declarations from the community headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: NiFile as the CrashLogger PDB records it, declared locally because the generated
// header chain reaches an ambiguous "NiBinaryStream.h" include from this directory.
// BSFile, BSFile::~BSFile, BSFile::seek, BSFile::set_endian_swap, BSFile::size, BSFile::Unk_08, BSFile::Unk_09, BSFile::Unk_0A, BSFile::Unk_0B, BSFile::Unk_0C, BSFile::Unk_0D, BSFile::Unk_0E, BSFile::Unk_0F, BSFile::Unk_10, BSFile::Unk_11, BSFile::Unk_12: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile::sub_140C267B0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown48: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// NiFile: GUESS(low) STANDIN; only the storage this unit needs. The base keeps its vtable
// pointer at 0 and the size the derived class's member offsets imply.
class NiFile
{
public:
    virtual ~NiFile();
    unsigned int ReadBytes(void* a_buffer, unsigned int a_count);
    std::uint8_t unknown08[0x40];
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

// BSFileTarget: GUESS(low) STANDIN; the class the listing calls through, whose method has no
// name in the symbol index.
class BSFileTarget
{
public:
    void sub_140EAE2E0(unsigned int a_count, void* a_buffer, unsigned int a_arg);
};

class BSFile : public NiFile
{
public:
    virtual ~BSFile() ;  // 00
    virtual void seek(std::int32_t a_numBytes) ;  // 02
    virtual void set_endian_swap(bool a_doSwap) ;  // 05
    virtual void seek(std::int32_t a_offset, std::int32_t a_from) ;  // 06
    virtual std::uint32_t size() const ;  // 07
    virtual void Unk_08(void);  // 08
    virtual void Unk_09(void);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void Unk_0B(void);  // 0B
    virtual void Unk_0C(void);  // 0C
    virtual void Unk_0D(void);  // 0D
    virtual void Unk_0E(void);  // 0E
    virtual void Unk_0F(void);  // 0F
    virtual void Unk_10(void);  // 10
    virtual void Unk_11(void);  // 11
    virtual void Unk_12(void);  // 12
    unsigned int sub_140C267B0(BSFileTarget* a_target, unsigned int a_count, void* a_buffer, unsigned int a_arg);  // compared: 0xeaf2b0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint64_t unk48[0x27];  // 48
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");
