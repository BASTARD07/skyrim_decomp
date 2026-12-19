// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc5f9e0 StructArrayImplementation__Object::sub_140B83940
// 0xc5fab0 StructArrayImplementation__Object::sub_140B83A10
// 0xc5fb60 StructArrayImplementation__Object::sub_140B83AC0
// 0xc5f610 StructArrayImplementation__Object::sub_140B83570
// 0xc5f730 StructArrayImplementation__Object::sub_140B83690
// 0xc5f8d0 StructArrayImplementation__Object::sub_140B83830
// 0xc5f7e0 StructArrayImplementation__Object::sub_140B83740
// 0xc5fc30 StructArrayImplementation__Object::sub_140B83B90
// 0xc5feb0 StructArrayImplementation__Object::sub_140B83E10
// 0xc5fdc0 StructArrayImplementation__Object::sub_140B83D20
// 0xc5fd70 StructArrayImplementation__Object::sub_140B83CD0
// 0xc5fe10 StructArrayImplementation__Object::sub_140B83D70
// 0xc5fe60 StructArrayImplementation__Object::sub_140B83DC0
// 0xc5ff50 StructArrayImplementation__Object::sub_140B83EB0
// 0xc5fcd0 StructArrayImplementation__Object::sub_140B83C30
// 0xc5fd20 StructArrayImplementation__Object::sub_140B83C80
// 0xc5f6c0 StructArrayImplementation__Object::sub_140B83620
// 0xc5fc80 StructArrayImplementation__Object::sub_140B83BE0
// 0xc611c0 StructArrayImplementation__Object::sub_140B85120
// Adapted bodies: none
#include "StructArrayImplementation__Object.h"

// Forwards to the active entry target's virtual slot 13.
void StructArrayImplementation__Object::sub_140B83940()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot13(index);
}

// Forwards to the active entry target's virtual slot 11.
void StructArrayImplementation__Object::sub_140B83A10()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot11(index);
}

// Forwards to the active entry target's virtual slot 9.
void StructArrayImplementation__Object::sub_140B83AC0()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot09(index);
}

// Forwards to the active entry target's virtual slot 23.
void StructArrayImplementation__Object::sub_140B83570()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot23(index);
}

// Forwards to the active entry target's virtual slot 19.
void StructArrayImplementation__Object::sub_140B83690()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot19(index);
}

// Forwards to the active entry target's virtual slot 21.
void StructArrayImplementation__Object::sub_140B83830()
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot21(index);
}

// Forwards to the active entry target's virtual slot 17 and sign-extends the result.
std::int64_t StructArrayImplementation__Object::sub_140B83740()
{
    std::int32_t entryIndex = owner->GetIndex();
    return owner->entries[entryIndex].target->Slot17(index);
}

// Forwards a pointer argument to the active entry target's virtual slot 12.
void StructArrayImplementation__Object::sub_140B83B90(std::int32_t, void* value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot12(index, value);
}

// Forwards a pointer argument to the active entry target's virtual slot 10.
void StructArrayImplementation__Object::sub_140B83E10(std::int32_t, void* value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot10(index, value);
}

// Forwards a floating-point argument to the active entry target's virtual slot 14.
void StructArrayImplementation__Object::sub_140B83D20(std::int32_t, double value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot14(index, value);
}

// Forwards an integer argument to the active entry target's virtual slot 18.
void StructArrayImplementation__Object::sub_140B83CD0(std::int32_t, std::int32_t value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot18(index, value);
}

// Forwards a pointer argument to the active entry target's virtual slot 24.
void StructArrayImplementation__Object::sub_140B83D70(std::int32_t, void* value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot24(index, value);
}

// Forwards a pointer argument to the active entry target's virtual slot 22.
void StructArrayImplementation__Object::sub_140B83DC0(std::int32_t, void* value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot22(index, value);
}

// Forwards a pointer argument to the active entry target's virtual slot 20.
void StructArrayImplementation__Object::sub_140B83EB0(std::int32_t, void* value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot20(index, value);
}

// Forwards a signed 8-bit integer argument to the active entry target's virtual slot 18.
void StructArrayImplementation__Object::sub_140B83C30(std::int32_t, std::int8_t value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot18(index, value);
}

// Forwards a signed 16-bit integer argument to the active entry target's virtual slot 18.
void StructArrayImplementation__Object::sub_140B83C80(std::int32_t, std::int16_t value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->Slot18(index, value);
}

// Looks up the active entry by key and returns the result of its virtual slot 15.
StructArrayResult StructArrayImplementation__Object::sub_140B83620(const void* key)
{
    std::int32_t entryIndex = owner->GetIndex(key);
    return owner->entries[entryIndex].target->Slot15(index);
}

// Forwards a 16-byte value argument to the active entry target.
void StructArrayImplementation__Object::sub_140B83BE0(std::int32_t, StructArrayValue value)
{
    std::int32_t entryIndex = owner->GetIndex();
    owner->entries[entryIndex].target->CallC62BD0(index, value);
}

// Checks whether the key returned by virtual slot 25 matches any owner entry key.
std::int32_t StructArrayImplementation__Object::sub_140B85120(const void* key)
{
    const StructArrayKey resolved = Slot25(key);
    for (std::int32_t i = 0; i < owner->count; ++i)
    {
        if (resolved.key == owner->entries[i].key)
        {
            return 1;
        }
    }
    return 0;
}
