// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Actor_671b40: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetMappedObject671b40, KeyRecord671b40, key, KeyMap671b40, GetRecord, KeyMapOwner671b40, GetKeyMap, FoundObject671b40, GetTarget, ObjectSource671b40, FindObject, GetObjectSource, mapOwner: GUESS(low)
// g_playerKeyMap671b40, g_defaultKeyMap671b40, g_player671b40: GUESS(low); the globals at 0x31E0180, 0x31E0178 and 0x31DF300
// HasBlockingState6cba30, GetScaledValue6a4150, AttachObject6b0010, AttachObjectBase, IsFlagged6cba30, CheckState6cba30, GetStateCount6cba30, ActorValueOwner671b40, GetFlagValue, GetFloatValue, ValueKeys671b40, GetValueKeys671b40, flagKey, floatKey, ActorProcess671b40, GetSlot, SetSlot, process, flags, stateFlags1, stateFlags2, valueOwner, ExtraRecord671b40, FindExtraRecord671b40, UsesFloatValue: GUESS(low)
// g_extraKey671b40: GUESS(low); the global at 0x331DDB8
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk11: GUESS(low); unrecovered vftable slots
// unk000, unk020, unk040, unk0D0, unk100, unk10C: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyRecord671b40
{
    void* key;  // 00
};

// Only the lookup is known. No data members: partial view of KeyMap671b40.
class KeyMap671b40
{
public:
    KeyRecord671b40* GetRecord(std::uint32_t a_index);  // callee at 0x38B720
};

// guess: the race of the actor. Its form part ends at 0x20, and the flags sit in its data block.
class KeyMapOwner671b40
{
public:
    KeyMap671b40* GetKeyMap();  // callee at 0x3E6250

    // Whether the owner scales by the actor's value.
    bool UsesFloatValue() const { return (flags >> 15) & 1; }

    std::uint8_t  unk000[0x20];   // 000
    std::uint8_t  unk020[0xE8];   // 020
    std::uint32_t flags;          // 108
};

// Only this virtual function is known. No data members: partial view of FoundObject671b40.
class FoundObject671b40
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void* GetTarget();  // 03
};

// Only the search is known. No data members: partial view of ObjectSource671b40.
class ObjectSource671b40
{
public:
    FoundObject671b40* FindObject(KeyRecord671b40* a_record, bool a_flag);  // callee at 0xFDDAC0
};

struct ValueKeys671b40
{
    std::uint8_t  unk000[0x410];  // 000
    std::uint64_t floatKey;       // 410
    std::uint8_t  unk418[0xA0];   // 418
    std::uint64_t flagKey;        // 4B8
};
static_assert(offsetof(ValueKeys671b40, flagKey) == 0x4B8, "flagKey offset");

ValueKeys671b40* GetValueKeys671b40();  // callee at 0x1544F0

// The value interface inside Actor_671b40; only two of its functions are known. No data members: partial view of ActorValueOwner671b40.
class ActorValueOwner671b40
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual bool GetFloatValue(const std::uint64_t* a_key, float& a_value);  // 10
    virtual void Unk11();
    virtual bool GetFlagValue(const std::uint64_t* a_key, bool& a_value);  // 12
};

// Only these two functions are known. No data members: partial view of ActorProcess671b40.
class ActorProcess671b40
{
public:
    void* GetSlot(bool a_left);                               // callee at 0x720660
    void  SetSlot(void* a_object, bool a_left, bool a_force);  // callee at 0x720740
};

struct ExtraRecord671b40
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint16_t flags;        // 10
};

extern std::uint8_t g_extraKey671b40;  // 0x331DDB8

ExtraRecord671b40* FindExtraRecord671b40(void* a_object, void* a_key);  // callee at 0xEEB7A0

// Partial view of Actor_671b40: only the members these functions use.
class Actor_671b40
{
public:
    ObjectSource671b40* GetObjectSource();  // callee at 0x2EBCE0
    void* GetMappedObject671b40(std::uint32_t a_index);

    bool         CheckState6cba30(bool a_flag);  // callee at 0x6D6780
    std::int32_t GetStateCount6cba30();          // callee at 0x6D9250
    bool         AttachObjectBase(void* a_object);  // callee at 0x2FD3F0

    // Whether the state bit is set.
    bool IsFlagged6cba30() const { return (stateFlags2 >> 13) & 1; }

    bool  HasBlockingState6cba30();
    float GetScaledValue6a4150();
    bool  AttachObject6b0010(void* a_object);

    std::uint8_t          unk000[0x38];   // 000
    ActorValueOwner671b40 valueOwner;     // 038
    std::uint8_t          unk040[0x88];   // 040
    std::uint32_t         stateFlags1;    // 0C8
    std::uint32_t         stateFlags2;    // 0CC
    std::uint8_t          unk0D0[0x28];   // 0D0
    ActorProcess671b40*   process;        // 0F8
    std::uint8_t          unk100[0xF8];   // 100
    KeyMapOwner671b40*    mapOwner;       // 1F8
};
static_assert(offsetof(Actor_671b40, stateFlags1) == 0xC8, "stateFlags1 offset");
static_assert(offsetof(Actor_671b40, process) == 0xF8, "process offset");
static_assert(offsetof(Actor_671b40, mapOwner) == 0x1F8, "mapOwner offset");

extern KeyMap671b40* g_playerKeyMap671b40;   // 0x31E0180
extern KeyMap671b40* g_defaultKeyMap671b40;  // 0x31E0178
extern Actor_671b40*        g_player671b40;         // 0x31DF300
