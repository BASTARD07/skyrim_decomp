// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DisplayObjectBase, GetCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterHandle_d31c90, StringNode_d31c90, StringRef_d31c90, MemoryHeap_d31c90, MovieRoot_d31c90, ObjectInterface_d31c90, CharacterDef_d31c90, CharacterName_d31c90, HandlePtr_d31c90: GUESS(low) STANDIN
// g_globalHeap3275ae0, Alloc, Free, ReleaseNode, CreateInstanceName, GetMovieRoot, GetObjectType, GetCharacterDef, IsNamedByDefinition, kObjectSprite, kMovieClip: GUESS(low)
// refCount, character, name, namePath, originalName, heap, nameInfo, parent, script, handle, namedByDefinition, node, created, movie, previous, flag: GUESS(low)
// a_size, a_align, a_ptr, a_heap, a_name, a_parent, a_character, a_handle, unk members, Slot00 to Slot1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class DisplayObjectBase;

// The heap that a movie takes its objects from.
class MemoryHeap_d31c90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, void* a_align);  // 0A
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0C
};
extern MemoryHeap_d31c90* g_globalHeap3275ae0;  // data at 0x3275ae0

struct StringNode_d31c90
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

// A counted reference to a string of the movie.
struct StringRef_d31c90
{
    ~StringRef_d31c90() { node->Release(); }

    StringNode_d31c90* node;  // 00
};

// Stands for an object on show and outlives it; scripts find the object again by its name.
struct CharacterHandle_d31c90
{
    CharacterHandle_d31c90(const StringRef_d31c90& a_name, CharacterHandle_d31c90* a_parent, DisplayObjectBase* a_character);  // callee at 0xd30470

    static void* operator new(std::size_t a_size, MemoryHeap_d31c90* a_heap) { return a_heap->Alloc(a_size, nullptr); }
    static void  operator delete(void*, MemoryHeap_d31c90*) {}
    static void  operator delete(void* a_ptr) { g_globalHeap3275ae0->Free(a_ptr); }

    std::int32_t       refCount;      // 00
    DisplayObjectBase* character;     // 08
    StringRef_d31c90   name;          // 10
    StringRef_d31c90   namePath;      // 18
    StringRef_d31c90   originalName;  // 20
};
static_assert(sizeof(CharacterHandle_d31c90) == 0x28, "CharacterHandle_d31c90 size");

// The movie that the object is part of.
struct MovieRoot_d31c90
{
    StringRef_d31c90 CreateInstanceName();  // callee at 0xd45a80

    std::uint8_t       unk00[0x38];  // 00
    MemoryHeap_d31c90* heap;         // 38
};

struct CharacterName_d31c90
{
    std::uint8_t     unk00[0x10];  // 00
    StringRef_d31c90 name;         // 10
};

struct CharacterDef_d31c90
{
    std::uint8_t          unk00[0xF0];  // 00
    CharacterName_d31c90* nameInfo;     // F0
};

// The part of the object that scripts see.
class ObjectInterface_d31c90
{
public:
    static constexpr std::int32_t kMovieClip = 2;

    virtual void         Slot00();         // 00
    virtual void         Slot01();         // 01
    virtual std::int32_t GetObjectType();  // 02
};

class DisplayObjectBase
{
public:
    CharacterHandle_d31c90* GetCharacterHandle();  // compared: 0xd31c90

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual MovieRoot_d31c90* GetMovieRoot();  // 15
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual CharacterDef_d31c90* GetCharacterDef();  // 1B

    bool IsNamedByDefinition() const
    {
        const bool flag = namedByDefinition;
        return flag;
    }

    std::uint8_t            unk08[0x28];            // 08
    CharacterHandle_d31c90* parent;                 // 30
    std::uint8_t            unk38[0x5E];            // 38
    std::uint16_t           unk96 : 4;              // 96
    std::uint16_t           namedByDefinition : 1;  // 96
    std::uint16_t           unk97 : 11;             // 96
    ObjectInterface_d31c90  script;                 // 98
    std::uint8_t            unkA0[0x30];            // A0
    CharacterHandle_d31c90* handle;                 // D0
};
static_assert(offsetof(DisplayObjectBase, script) == 0x98, "DisplayObjectBase::script offset");
static_assert(offsetof(DisplayObjectBase, handle) == 0xD0, "DisplayObjectBase::handle offset");
