// Source exposure: mixed (the pinned image listing, its strings and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; 2013 map names; through the included headers, sibling declarations and the sources named there).
// Code origin: original reconstruction from the pinned image listing; the stream and error declarations follow bshavok/FreeFunction_b2f5d0.h and bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// lockTranslationsAutomatically: OBSERVED; the function gives the reporter this name for the messages it makes
// hkaSkeletonMapperData, skeletonA, skeletonB, simpleMappings: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in bshavok/hkaSkeletonMapperData_c45020.h, which has its own array and transform types and a skeleton without members
// SimpleMapping, boneA, boneB, aFromBTransform: OBSERVED; names and offsets as in the class descriptions in the image
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkStreamWriter: SYMBOLS(tesv-2013-map); as in the merged hkgpConvexHull_10f36d0.h
// hkOstream::writer, a_text, a_buffer, a_size: GUESS(low); as in bshavok/FreeFunction_b2f5d0.h
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/bhkRigidBody.h, which brings a second hkReferencedObject
// hkError::Message, SetEnabled, IsEnabled, EnableAll, g_hkError, a_message, a_id, a_enabled, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// Unk01, Unk02, BeginSection, EndSection, a_name: GUESS(low); slots that bhkRigidBody.h leaves unnamed, after the one use here
// g_shortMappingText1a92f48, g_shortMappingText1a92f80, g_sectionName1a92fb8, g_lockingText1a92fd8, g_fromBoneText1a93000, g_file1a92e00, a_mapping: GUESS(low)
// hkResult: from generated/crashlogger_pdb/types/hkResult.h, labelled there
// hkaSkeleton: from bshavok/hkaRagdollInstance_bf34e0.h; hkReferencedObject, hkArray, hkStringPtr, hkQsTransform: from bshavok/hkReferencedObject_af3a50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "generated/crashlogger_pdb/types/hkResult.h"

class hkStreamWriter;

// The two streams are declared again: the merged views bring a second definition of a type in the included headers or
// lack the operator for strings.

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
    // Slots of the base, whose merged view has only the destructor.
    virtual void Unk01();
    virtual void Unk02();
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
    virtual void         SetEnabled(std::uint32_t a_id, bool a_enabled);                                                                          // 04
    virtual bool         IsEnabled(std::uint32_t a_id);                                                                                           // 05
    virtual void         EnableAll();                                                                                                             // 06
    virtual void         BeginSection(std::int32_t a_id, const char* a_name);                                                                     // 07, guess: names the work that the next messages are about
    virtual void         EndSection();                                                                                                            // 08
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_shortMappingText1a92f48[];  // the error for a pair that lies outside the second skeleton
extern const char g_shortMappingText1a92f80[];  // the error for a mapping without a usable pair
extern const char g_sectionName1a92fb8[];       // the name of the function
extern const char g_lockingText1a92fd8[];       // the text before the name of the skeleton
extern const char g_fromBoneText1a93000[];      // the text between the skeleton and the bone
extern const char g_file1a92e00[];              // the name of the source file

// How the poses of one skeleton are carried over to another, up to the pairs of bones.
struct hkaSkeletonMapperData
{
    // A bone of each skeleton that belong together.
    struct SimpleMapping
    {
        std::int16_t  boneA;            // 00
        std::int16_t  boneB;            // 02
        hkQsTransform aFromBTransform;  // 10
    };
    static_assert(sizeof(SimpleMapping) == 0x40, "SimpleMapping size");

    hkaSkeleton*           skeletonA;       // 00
    hkaSkeleton*           skeletonB;       // 08
    hkArray<SimpleMapping> simpleMappings;  // 10
};

// Locks the translations of all bones behind the first pair of mapped bones, in both skeletons.
hkResult lockTranslationsAutomatically(const hkaSkeletonMapperData& a_mapping);  // compared: 0x10ce250
