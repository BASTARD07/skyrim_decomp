// Source exposure: mixed (executable RTTI; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StructArrayImplementation__Object: STANDIN EXE_RTTI; StructArrayImplementation::Object
// StructArrayTarget, StructArrayEntry, StructArrayOwner, StructArrayResult, StructArrayValue, StructArrayKey: STANDIN GUESS(low)
// StructArrayImplementation__Object::sub_140B83940, StructArrayImplementation__Object::sub_140B83A10, StructArrayImplementation__Object::sub_140B83AC0, StructArrayImplementation__Object::sub_140B83570, StructArrayImplementation__Object::sub_140B83690, StructArrayImplementation__Object::sub_140B83830, StructArrayImplementation__Object::sub_140B83740, StructArrayImplementation__Object::sub_140B83B90, StructArrayImplementation__Object::sub_140B83E10, StructArrayImplementation__Object::sub_140B83D20, StructArrayImplementation__Object::sub_140B83CD0, StructArrayImplementation__Object::sub_140B83D70, StructArrayImplementation__Object::sub_140B83DC0, StructArrayImplementation__Object::sub_140B83EB0, StructArrayImplementation__Object::sub_140B83C30, StructArrayImplementation__Object::sub_140B83C80, StructArrayImplementation__Object::sub_140B83620, StructArrayImplementation__Object::sub_140B83BE0, StructArrayImplementation__Object::sub_140B85120: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25: GUESS(low)
// unk00, unk08, key, target, entries, count, GetIndex, CallC62BD0, owner, index: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StructArrayResult
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(StructArrayResult) == 0x10, "StructArrayResult is 0x10 bytes");

struct StructArrayValue
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(StructArrayValue) == 0x10, "StructArrayValue is 0x10 bytes");

// A one-pointer key wrapper; member functions hand it back through a caller-provided slot.
struct StructArrayKey
{
    const void* key;
};
static_assert(sizeof(StructArrayKey) == 0x8, "StructArrayKey is 0x8 bytes");

class StructArrayTarget
{
public:
    virtual void              Slot00();                                  // vtable +0x00
    virtual void              Slot01();                                  // vtable +0x08
    virtual void              Slot02();                                  // vtable +0x10
    virtual void              Slot03();                                  // vtable +0x18
    virtual void              Slot04();                                  // vtable +0x20
    virtual void              Slot05();                                  // vtable +0x28
    virtual void              Slot06();                                  // vtable +0x30
    virtual void              Slot07();                                  // vtable +0x38
    virtual void              Slot08();                                  // vtable +0x40
    virtual void              Slot09(std::int32_t index);                // vtable +0x48
    virtual void              Slot10(std::int32_t index, void* value);   // vtable +0x50
    virtual void              Slot11(std::int32_t index);                // vtable +0x58
    virtual void              Slot12(std::int32_t index, void* value);   // vtable +0x60
    virtual void              Slot13(std::int32_t index);                // vtable +0x68
    virtual void              Slot14(std::int32_t index, double value);  // vtable +0x70
    virtual StructArrayResult Slot15(std::int32_t index);                // vtable +0x78
    virtual void              Slot16();                                  // vtable +0x80
    virtual std::int32_t      Slot17(std::int32_t index);                // vtable +0x88
    virtual void              Slot18(std::int32_t index, std::int32_t value);  // vtable +0x90
    virtual void              Slot19(std::int32_t index);                // vtable +0x98
    virtual void              Slot20(std::int32_t index, void* value);   // vtable +0xA0
    virtual void              Slot21(std::int32_t index);                // vtable +0xA8
    virtual void              Slot22(std::int32_t index, void* value);   // vtable +0xB0
    virtual void              Slot23(std::int32_t index);                // vtable +0xB8
    virtual void              Slot24(std::int32_t index, void* value);   // vtable +0xC0

    void CallC62BD0(std::int32_t index, StructArrayValue value);
};

struct StructArrayEntry
{
    const void*        key;
    StructArrayTarget* target;
};
static_assert(offsetof(StructArrayEntry, target) == 0x8, "target sits at 0x8");
static_assert(sizeof(StructArrayEntry) == 0x10, "StructArrayEntry is 0x10 bytes");

struct StructArrayOwner
{
    std::int32_t GetIndex();
    std::int32_t GetIndex(const void* key);

    std::uint8_t      unk00[0x10];
    StructArrayEntry* entries;
    std::int32_t      count;
};
static_assert(offsetof(StructArrayOwner, entries) == 0x10, "entries sits at 0x10");
static_assert(offsetof(StructArrayOwner, count) == 0x18, "count sits at 0x18");

class StructArrayImplementation__Object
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual StructArrayKey Slot25(const void* key);  // vtable +0xC8

    // Forwards to the active entry target's virtual slot 13.
    void         sub_140B83940();  // compared: 0xc5f9e0
    // Forwards to the active entry target's virtual slot 11.
    void         sub_140B83A10();  // compared: 0xc5fab0
    // Forwards to the active entry target's virtual slot 9.
    void         sub_140B83AC0();  // compared: 0xc5fb60
    // Forwards to the active entry target's virtual slot 23.
    void         sub_140B83570();  // compared: 0xc5f610
    // Forwards to the active entry target's virtual slot 19.
    void         sub_140B83690();  // compared: 0xc5f730
    // Forwards to the active entry target's virtual slot 21.
    void         sub_140B83830();  // compared: 0xc5f8d0
    // Forwards to the active entry target's virtual slot 17 and sign-extends the result.
    std::int64_t sub_140B83740();  // compared: 0xc5f7e0
    // Forwards a pointer argument to the active entry target's virtual slot 12.
    void         sub_140B83B90(std::int32_t, void* value);  // compared: 0xc5fc30
    // Forwards a pointer argument to the active entry target's virtual slot 10.
    void         sub_140B83E10(std::int32_t, void* value);  // compared: 0xc5feb0
    // Forwards a floating-point argument to the active entry target's virtual slot 14.
    void         sub_140B83D20(std::int32_t, double value);  // compared: 0xc5fdc0
    // Forwards an integer argument to the active entry target's virtual slot 18.
    void         sub_140B83CD0(std::int32_t, std::int32_t value);  // compared: 0xc5fd70
    // Forwards a pointer argument to the active entry target's virtual slot 24.
    void         sub_140B83D70(std::int32_t, void* value);  // compared: 0xc5fe10
    // Forwards a pointer argument to the active entry target's virtual slot 22.
    void         sub_140B83DC0(std::int32_t, void* value);  // compared: 0xc5fe60
    // Forwards a pointer argument to the active entry target's virtual slot 20.
    void         sub_140B83EB0(std::int32_t, void* value);  // compared: 0xc5ff50
    // Forwards a signed 8-bit integer argument to the active entry target's virtual slot 18.
    void         sub_140B83C30(std::int32_t, std::int8_t value);  // compared: 0xc5fcd0
    // Forwards a signed 16-bit integer argument to the active entry target's virtual slot 18.
    void         sub_140B83C80(std::int32_t, std::int16_t value);  // compared: 0xc5fd20
    // Looks up the active entry by key and returns the result of its virtual slot 15.
    StructArrayResult sub_140B83620(const void* key);  // compared: 0xc5f6c0
    // Forwards a 16-byte value argument to the active entry target.
    void         sub_140B83BE0(std::int32_t, StructArrayValue value);  // compared: 0xc5fc80
    // Checks whether the key returned by virtual slot 25 matches any owner entry key.
    std::int32_t sub_140B85120(const void* key);  // compared: 0xc611c0

    std::uint8_t      unk08[0x8];
    StructArrayOwner* owner;
    std::int32_t      index;
};
static_assert(offsetof(StructArrayImplementation__Object, owner) == 0x10, "owner sits at 0x10");
static_assert(offsetof(StructArrayImplementation__Object, index) == 0x18, "index sits at 0x18");
