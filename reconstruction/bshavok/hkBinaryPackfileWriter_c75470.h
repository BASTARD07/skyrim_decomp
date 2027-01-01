// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers and the merged units named below, CommonLibSSE-NG declarations, Fallout 4 symbol file names, names from momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStreamWriter, hkSubStreamWriter, hkPackfileWriter, hkBinaryPackfileWriter: EXE_RTTI STANDIN; the merged views of them name other slots or no members, and most bring a second hkReferencedObject
// tell: CRASHLOGGER_PDB(59818@2026.10.24)
// m_childStream, m_startOffset: SYMBOLS(fo4-pdb); as in the merged hkSubStreamWriter_c76ad0.h
// hkPackfileSectionHeader, m_sectionTag, m_nullByte, m_absoluteDataStart, m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkBinaryPackfileWriter_c75700.h
// SaveContext, m_options, m_sectionHeaders, m_stream, m_usedClassNames, m_endianSwapRequired, fillSectionTags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkBinaryPackfileWriter_c75700.h and hkBinaryPackfileWriter_c75630.h
// IsOk, Write, Flush, IsSeekSupported, Seek, SeekOrigin, kFromStart, kFromHere, a_stream, a_buffer, a_numBytes, a_offset, a_origin: GUESS(low)
// kWriterFlags: GUESS(low); what the flag selects is not known
// hkPlatformObjectWriter: EXE_RTTI STANDIN; on the merged class that has WriteHeader, which the merged hkPlatformObjectWriter_cba110.h does not show
// memSizeAndFlags, referenceCount, copier, cache, WriterFlags, storage, a_layoutRules, a_cache, a_flags: GUESS(low); layout as in the merged HkPlatformObjectWriter_cb9ff0.h and hkPlatformObjectWriter_cba110.h
// ObjectCopier, LayoutCache: GUESS(low) STANDIN; only named here
// objectPlaces, objectWriter, sections, kByteOrderRule, a_options: GUESS(low)
// g_hostLayoutRules20c2888, LayoutRules_c75470: GUESS(low) STANDIN; the variable and the type of the merged Freec3cf70_c3cf70.h
// pointerSize, littleEndian, reusePadding: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged Freec3cf70_c3cf70.h
// emptyBaseClass: GUESS(low); as in the merged Freec3cf70_c3cf70.h
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Save, WriteContents, WriteSectionHeaders, GetSizeInBytes, a_context, a_headers, a_headersStart: GUESS(low)
// hkCachedHashMap, hkStringMapOperations, hkPackfileWriter_c768d0, PackfileSections_c768d0, PackfileOptions_c768d0, hkArray, hkBool, hkReferencedObject: from the included headers, labelled there; hkResult: from generated/crashlogger_pdb/types/hkResult.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_f_f5.cpp:216 resembles hkSubStreamWriter::hkSubStreamWriter (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_f_f5.cpp:254 resembles SaveContext::SaveContext (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkResult.h"
#include "FreeFunction_ab59d0.h"
#include "hkPackfileWriter_c768d0.h"

// How a compiler lays out classes. Declared again: Freec3cf70_c3cf70.h brings a second definition of a type in the included headers.
struct LayoutRules_c75470
{
    std::uint8_t pointerSize;     // 00
    std::uint8_t littleEndian;    // 01
    std::uint8_t reusePadding;    // 02
    std::uint8_t emptyBaseClass;  // 03
};

extern const LayoutRules_c75470 g_hostLayoutRules20c2888;  // 0x20c2888

// Takes bytes one after the other.
class hkStreamWriter : public hkReferencedObject
{
public:
    enum SeekOrigin : std::int32_t
    {
        kFromStart = 0,
        kFromHere = 1
    };

    virtual void         Unk01();                                                   // 01
    virtual void         Unk02();                                                   // 02
    virtual hkBool       IsOk() const = 0;                                          // 03
    virtual std::int32_t Write(const void* a_buffer, std::int32_t a_numBytes) = 0;  // 04
    virtual void         Flush();                                                   // 05
    virtual hkBool       IsSeekSupported() const;                                   // 06
    virtual hkResult     Seek(std::int32_t a_offset, SeekOrigin a_origin);          // 07
    virtual std::int32_t tell() const;                                              // 08
};

// Passes everything on to another stream, but counts from the place where that one was at the start.
class hkSubStreamWriter : public hkStreamWriter
{
public:
    explicit hkSubStreamWriter(hkStreamWriter* a_stream) :
        m_childStream(a_stream)
    {
        m_startOffset = m_childStream->tell();
    }

    hkBool       IsOk() const override;
    std::int32_t Write(const void* a_buffer, std::int32_t a_numBytes) override;
    void         Flush() override;
    hkBool       IsSeekSupported() const override;
    hkResult     Seek(std::int32_t a_offset, SeekOrigin a_origin) override;
    std::int32_t tell() const override;

    hkStreamWriter* m_childStream;  // 10
    std::int32_t    m_startOffset;  // 18
};
static_assert(sizeof(hkSubStreamWriter) == 0x20, "hkSubStreamWriter size");

class ObjectCopier;
class LayoutCache;

struct WriterFlags
{
    std::uint32_t storage;  // 00
};

// Writes objects in the class layout of another platform.
class hkPlatformObjectWriter : public hkPackfileWriter_c768d0
{
public:
    hkPlatformObjectWriter(const std::uint8_t (&a_layoutRules)[4], LayoutCache* a_cache, WriterFlags a_flags);  // callee at 0xcb9ff0
    ~hkPlatformObjectWriter() override;                                                                         // callee at 0xcba110

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    ObjectCopier* copier;           // 10
    LayoutCache*  cache;            // 18
};
static_assert(sizeof(hkPlatformObjectWriter) == 0x20, "hkPlatformObjectWriter size");

// Where a section lies in the file. Declared again: hkBinaryPackfileWriter_c75700.h brings a second hkArray.
struct hkPackfileSectionHeader
{
    char         m_sectionTag[19];       // 00
    char         m_nullByte;             // 13
    std::int32_t m_absoluteDataStart;    // 14
    std::int32_t m_localFixupsOffset;    // 18
    std::int32_t m_globalFixupsOffset;   // 1C
    std::int32_t m_virtualFixupsOffset;  // 20
    std::int32_t m_exportsOffset;        // 24
    std::int32_t m_importsOffset;        // 28
    std::int32_t m_endOffset;            // 2C
};
static_assert(sizeof(hkPackfileSectionHeader) == 0x30, "hkPackfileSectionHeader size");

// The bytes that the headers take. Unsigned as in the merged hkBinaryPackfileWriter_c76590.h, which has it as a member of the writer.
std::uint32_t GetSizeInBytes(const hkArray<hkPackfileSectionHeader>& a_headers);  // callee at 0xc76590

// Saves objects to a stream.
class hkPackfileWriter : public hkReferencedObject
{
public:
    virtual void     Unk01();                                                                      // 01
    virtual void     Unk02();                                                                      // 02
    virtual void     Unk03();                                                                      // 03
    virtual void     Unk04();                                                                      // 04
    virtual void     Unk05();                                                                      // 05
    virtual void     Unk06();                                                                      // 06
    virtual hkResult Save(hkStreamWriter* a_stream, const PackfileOptions_c768d0& a_options) = 0;  // 07
};

// Saves objects in a binary file. The members are left out.
class hkBinaryPackfileWriter : public hkPackfileWriter
{
public:
    // The state of one save.
    struct SaveContext
    {
        static constexpr std::uint32_t kWriterFlags = 2;
        static constexpr std::int32_t  kByteOrderRule = 1;  // the place of the byte order among the four layout rules

        explicit SaveContext(const PackfileOptions_c768d0& a_options) :
            m_options(&a_options),
            objectWriter(a_options.layoutRules, nullptr, WriterFlags{ kWriterFlags }),
            m_usedClassNames(hkStringMapOperations()),
            m_endianSwapRequired(g_hostLayoutRules20c2888.littleEndian != a_options.layoutRules[kByteOrderRule])
        {}
        ~SaveContext();  // callee at 0xc765a0

        const PackfileOptions_c768d0*    m_options;             // 00
        hkArray<hkPackfileSectionHeader> m_sectionHeaders;      // 08
        hkArray<std::uint64_t>           objectPlaces;          // 18, one for each object; what an element holds is not known
        hkStreamWriter*                  m_stream;              // 28
        hkPlatformObjectWriter           objectWriter;          // 30
        hkCachedHashMap                  m_usedClassNames;      // 50
        hkArray<PackfileSections_c768d0> sections;              // 68, one for each header
        hkBool                           m_endianSwapRequired;  // 78
    };
    static_assert(offsetof(SaveContext, m_stream) == 0x28, "SaveContext::m_stream offset");
    static_assert(offsetof(SaveContext, m_endianSwapRequired) == 0x78, "SaveContext::m_endianSwapRequired offset");

    hkResult Save(hkStreamWriter* a_stream, const PackfileOptions_c768d0& a_options) override;  // 07, compared: 0xc75470

    void fillSectionTags(SaveContext& a_context);                                   // callee at 0xc75700
    void WriteContents(SaveContext& a_context);                                     // callee at 0xc75810
    void WriteSectionHeaders(SaveContext& a_context, std::int32_t a_headersStart);  // callee at 0xc760c0
};
