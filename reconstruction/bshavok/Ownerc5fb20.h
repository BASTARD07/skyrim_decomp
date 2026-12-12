// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; through hkDataObjectDict_c5f680.h, sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xc5f9a0 (bshavok/hkDataObjectDict_c5f9a0): source copied, names replaced by placeholders.
// Functionc5fb20, Ownerc5fb20: GUESS(low) STANDIN
// sub_140B835E0, memberData, MemberData, FindResult, FindMember, unk00, unk08, unk10, index, value: GUESS(low) STANDIN
#pragma once
#include "hkDataObjectDict_c5f680.h"

class Ownerc5fb20
{
public:
    struct MemberData  // 16 bytes
    {
        std::uint64_t unk00;  // 00
        void*         value;  // 08
    };
    static_assert(sizeof(MemberData) == 0x10, "MemberData size");

    struct FindResult
    {
        std::uint64_t unk00;  // 00
        std::int32_t  index;  // 08
    };

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    void*         unk10;       // 10
    MemberData*   memberData;  // 18

    void FindMember(FindResult* a_result, const void* a_key, std::uint32_t a_size);

    void* sub_140B835E0(const void* a_key);
    void* Functionc5fb20(const void* a_key);
};
static_assert(offsetof(Ownerc5fb20, memberData) == 0x18, "Ownerc5fb20::memberData offset");
