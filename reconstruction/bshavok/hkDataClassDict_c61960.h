// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassDict_c61960::IsSuperClass, hkDataClassDict_c61960, hkDataClassImpl_c61960, hkDataRefCounted_c61960, hkDataWorldDict_c61960, ObjectTracker_c61960, InternedString_c61960, hkCachedHashMap_c61960, IsSuperClass, GetWithDefault, Insert, Intern, GetName, GetSuperClass, GetString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkBool_c61960, InternedName_c61960, DuplicateString_c61960, Slot01, Slot03, value, text, memorySize, referenceCount, entries, entryCount, hashMod, unknown00, unknown08, unknown10, interns, tracker, world, name, a_value, a_text, a_key, a_default, a_class, current, interned: GUESS(low); the walk up the classes that looks for this one by name
#pragma once

#include <cstdint>

// A boolean returned as a one byte class.
class hkBool_c61960 {
public:
    hkBool_c61960(bool a_value) : value(a_value) {}

    char value;  // 00
};

char* DuplicateString_c61960(const char* a_text);  // callee at 0xaa5e80

// The table of texts by text.
class hkCachedHashMap_c61960 {
public:
    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xab5ab0
    void Insert(std::uint64_t a_key, std::uint64_t a_value);                           // callee at 0xab5b10

    void* entries;   // 00
    int entryCount;  // 08
    int hashMod;     // 0C
};

// A text that exists once, so that equal texts have equal addresses.
class InternedString_c61960 {
public:
    InternedString_c61960() : text(nullptr) {}
    explicit InternedString_c61960(const char* a_text) : text(a_text) {}
    const char* GetString() const { return text; }

    const char* text;  // 00
};

// Partial view of ObjectTracker: its interned texts.
class ObjectTracker_c61960 {
public:
    InternedString_c61960 Intern(const char* a_text)
    {
        if (a_text != nullptr) {
            // the table stores addresses as numbers
            char* interned = reinterpret_cast<char*>(interns.GetWithDefault(reinterpret_cast<std::uint64_t>(a_text), 0));
            if (interned == nullptr) {
                interned = DuplicateString_c61960(a_text);
                interns.Insert(reinterpret_cast<std::uint64_t>(interned), reinterpret_cast<std::uint64_t>(interned));
            }
            return InternedString_c61960(interned);
        } else {
            return InternedString_c61960();
        }
    }

    std::uint64_t unknown00[15];     // 00
    hkCachedHashMap_c61960 interns;  // 78
};

// Partial view of hkDataWorldDict: its tracker.
class hkDataWorldDict_c61960 {
public:
    virtual ~hkDataWorldDict_c61960();  // 00

    std::uint64_t unknown08;        // 08
    ObjectTracker_c61960* tracker;  // 10
};

class hkDataRefCounted_c61960 {
public:
    virtual ~hkDataRefCounted_c61960();  // 00

    std::uint32_t memorySize;     // 08
    std::int32_t referenceCount;  // 0C
};

class hkDataClassImpl_c61960 : public hkDataRefCounted_c61960 {
public:
    virtual void Slot01();                                 // 01
    virtual const char* GetName() const;                   // 02
    virtual void Slot03();                                 // 03
    virtual hkDataClassImpl_c61960* GetSuperClass() const;  // 04
};

// An interned text with a header in front.
struct InternedName_c61960 {
    const char* GetString() const { return text; }

    std::uint64_t unknown00[2];  // 00
    const char* text;            // 10
};

// Partial view of hkDataClassDict: its world and its name.
class hkDataClassDict_c61960 : public hkDataClassImpl_c61960 {
public:
    InternedString_c61960 Intern(const char* a_text) const { return world->tracker->Intern(a_text); }
    virtual hkBool_c61960 IsSuperClass(const hkDataClassImpl_c61960* a_class) const;  // compared: 0xc61960

    hkDataWorldDict_c61960* world;  // 10
    InternedName_c61960* name;      // 18
};
