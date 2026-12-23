// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Actor: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetMappedObject671b40, KeyRecord671b40, key, KeyMap671b40, GetRecord, KeyMapOwner671b40, GetKeyMap, FoundObject671b40, GetTarget, ObjectSource671b40, FindObject, GetObjectSource, mapOwner: GUESS(low)
// g_playerKeyMap671b40, g_defaultKeyMap671b40, g_player671b40: GUESS(low); the globals at 0x31E0180, 0x31E0178 and 0x31DF300
// Unk00, Unk01, Unk02, unk000: GUESS(low); named by slot or offset, purposes unknown
// HasBlockingState6cba30, GetScaledValue6a4150, AttachObject6b0010, AttachObjectBase, IsFlagged6cba30, CheckState6cba30, GetStateCount6cba30, ActorValueOwner671b40, GetFlagValue, GetFloatValue, ValueKeys671b40, GetValueKeys671b40, flagKey, floatKey, ActorProcess671b40, GetSlot, SetSlot, process, flags, stateFlags1, stateFlags2, valueOwner, ExtraRecord671b40, FindExtraRecord671b40, UsesFloatValue: GUESS(low)
// g_extraKey671b40: GUESS(low); the global at 0x331DDB8
// Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A: GUESS(low); named by slot or offset, purposes unknown
// Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk11, unk00, unk000: GUESS(low); named by slot or offset, purposes unknown
// unk040, unk0D0, unk100, unk10C: GUESS(low); named by slot or offset, purposes unknown
// SetAlpha6d3c80, ActorFront671b40, Get3D671b40, FadeTarget671b40, SetFade, GetStoredFade, Model671b40, SetModelFade6d3c80: GUESS(low)
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F: GUESS(low); named by slot or offset, purposes unknown
// Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27: GUESS(low); named by slot or offset, purposes unknown
// Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F: GUESS(low); named by slot or offset, purposes unknown
// Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37: GUESS(low); named by slot or offset, purposes unknown
// Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F: GUESS(low); named by slot or offset, purposes unknown
// Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47: GUESS(low); named by slot or offset, purposes unknown
// Unk48, Unk49, Unk4A, Unk4B, Unk4C, Unk4D, Unk4E, Unk4F: GUESS(low); named by slot or offset, purposes unknown
// Unk50, Unk51, Unk52, Unk53, Unk54, Unk55, Unk56, Unk57: GUESS(low); named by slot or offset, purposes unknown
// Unk58, Unk59, Unk5A, Unk5B, Unk5C, Unk5D, Unk5E, Unk5F: GUESS(low); named by slot or offset, purposes unknown
// Unk60, Unk61, Unk62, Unk63, Unk64, Unk65, Unk66, Unk67: GUESS(low); named by slot or offset, purposes unknown
// Unk68, Unk69, Unk6A, Unk6B, Unk6C, Unk6D, Unk6E, Unk6F: GUESS(low); named by slot or offset, purposes unknown
// unk008, unk070, unk078: GUESS(low); named by slot or offset, purposes unknown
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

class KeyMapOwner671b40
{
public:
    KeyMap671b40* GetKeyMap();  // callee at 0x3E6250

    // Whether the owner scales by the actor's value.
    bool UsesFloatValue() const { return (flags >> 15) & 1; }

    std::uint8_t  unk000[0x108];  // 000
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

// The value interface inside Actor; only two of its functions are known. No data members: partial view of ActorValueOwner671b40.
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
    float GetStoredFade();                                    // callee at 0x7270F0
};

struct ExtraRecord671b40
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint16_t flags;        // 10
};

extern std::uint8_t g_extraKey671b40;  // 0x331DDB8

ExtraRecord671b40* FindExtraRecord671b40(void* a_object, void* a_key);  // callee at 0xEEB7A0

// Opaque to these functions, which only pass its address on.
struct Model671b40;

void SetModelFade6d3c80(Model671b40* a_model, bool a_fading, float a_amount, void* a_unused);  // callee at 0x1519B70

// The first 0x70 bytes of Actor.
class ActorFront671b40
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
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual Model671b40* Get3D671b40();  // 70

    std::uint8_t          unk008[0x30];  // 008
    ActorValueOwner671b40 valueOwner;    // 038
    std::uint8_t          unk040[0x30];  // 040
};

// The base class of Actor at 0x70; only this function is known.
class FadeTarget671b40
{
public:
    void SetFade(bool a_fading, float a_amount);  // callee at 0x164010

    std::uint64_t unk070;  // 070
};

// Partial view of Actor: only the members these functions use.
class Actor : public ActorFront671b40, public FadeTarget671b40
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
    void  SetAlpha6d3c80(bool a_fading, float a_amount);

    std::uint8_t          unk078[0x50];   // 078
    std::uint32_t         stateFlags1;    // 0C8
    std::uint32_t         stateFlags2;    // 0CC
    std::uint8_t          unk0D0[0x28];   // 0D0
    ActorProcess671b40*   process;        // 0F8
    std::uint8_t          unk100[0xF8];   // 100
    KeyMapOwner671b40*    mapOwner;       // 1F8
};
static_assert(offsetof(Actor, stateFlags1) == 0xC8, "stateFlags1 offset");
static_assert(offsetof(Actor, process) == 0xF8, "process offset");
static_assert(offsetof(Actor, mapOwner) == 0x1F8, "mapOwner offset");

extern KeyMap671b40* g_playerKeyMap671b40;   // 0x31E0180
extern KeyMap671b40* g_defaultKeyMap671b40;  // 0x31E0178
extern Actor*        g_player671b40;         // 0x31DF300
