// Source exposure: mixed (the pinned image listing, its run-time type information and its error text; CrashLogger PDB names; 2013 map names; CommonLibSSE-NG declarations; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h and hkString.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the stream and error declarations follow bshavok/FreeFunction_b2f5d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceContainer: EXE_RTTI STANDIN; its bases between hkReferencedObject and itself are left out
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk0A, Unk0B, Unk0C, Unk0D: GUESS(low); the slots by number
// GetParent, SetParent, a_parent, name, parent, resources, containers: GUESS(low); named for what the functions do with them
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkStreamWriter: SYMBOLS(tesv-2013-map); as in bshavok/FreeFunction_b2f5d0.h
// hkOstream::writer, a_text, a_buffer, a_size: GUESS(low); as in bshavok/FreeFunction_b2f5d0.h
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h
// hkError::Message, hkError::Unk01, hkError::Unk02, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low)
// hkResult, HK_SUCCESS, HK_FAILURE: from hkString.h, labelled there
// g_text19e67f0, g_text19e6800, g_text19e6808, g_file19e6780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkMemoryResourceHandle_b333a0.h"
#include "../../../../reconstruction/bshavok/hkString.h"

class hkStreamWriter;

// Holds named resources and further containers.
// RULE-EXCEPTION: R1, the view in hkMemoryResourceContainer_b337c0.h has filler for the name and no result for slot 09, and
// the one in hkMemoryResourceContainer_b338b0.h has no result for slot 09 and comes with other array and pointer types.
class hkMemoryResourceContainer : public hkReferencedObject
{
public:
    virtual void                       Unk01();                                         // 01
    virtual void                       Unk02();                                         // 02
    virtual void                       Unk03();                                         // 03
    virtual void                       Unk04();                                         // 04
    virtual void                       Unk05();                                         // 05
    virtual void                       Unk06();                                         // 06
    virtual void                       Unk07();                                         // 07
    virtual void                       Unk08();                                         // 08
    virtual hkMemoryResourceContainer* GetParent() const;                               // 09
    virtual void                       Unk0A();                                         // 0A
    virtual void                       Unk0B();                                         // 0B
    virtual void                       Unk0C();                                         // 0C
    virtual void                       Unk0D();                                         // 0D
    virtual hkResult                   SetParent(hkMemoryResourceContainer* a_parent);  // 0E

    hkStringPtr                                    name;        // 10
    hkMemoryResourceContainer*                     parent;      // 18
    hkArray<CountedPtr<hkReferencedObject>>        resources;   // 20
    hkArray<CountedPtr<hkMemoryResourceContainer>> containers;  // 30
};
static_assert(sizeof(hkMemoryResourceContainer) == 0x40, "hkMemoryResourceContainer size");

// Writes text to a stream writer.
class hkOstream : public hkReferencedObject
{
public:
    ~hkOstream() override;  // callee at 0xaaeed0

    hkOstream& operator<<(const char* a_text);         // callee at 0xaaf000
    hkOstream& operator<<(const hkStringPtr& a_text);  // callee at 0xaaf270

    hkStreamWriter* writer;  // 10
};
static_assert(sizeof(hkOstream) == 0x18, "hkOstream size");

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
};
static_assert(sizeof(hkErrStream) == 0x18, "hkErrStream size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual void         Unk01();                                                                                                                // 01
    virtual void         Unk02();                                                                                                                // 02
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_text19e67f0[];  // the error text before the name of the container
extern const char g_text19e6800[];  // the error text between the two names
extern const char g_text19e6808[];  // the error text after the name of the new parent
extern const char g_file19e6780[];  // the name of the source file
