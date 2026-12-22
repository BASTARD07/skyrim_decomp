// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectARMA, TESObjectARMA::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMAForm, TESObjectARMAComponent, TESObjectARMAModel, TESObjectARMASkin, TESObjectARMAList, TESObjectARMAArt, TESObjectARMAEntries, TESObjectARMARef, flags, kind, file, adjust, lookup, setInitialized, initialize, resolve, value, count, moveEntries, race, slots, models, firstPerson, skins, lists, races, entries, footsteps, art, unk08, unk14, unk1B, unk40, unk158, unk164, TESObjectARMAType, TESObjectARMAFormType, TESObjectARMACast, TESObjectARMATestBit, initializeRace, initializeSlots, type, unk00: GUESS(low)
#pragma once

#include <cstdint>

struct TESObjectARMAForm
{
    std::uint64_t unk00;
    std::uint8_t unk08[8];
    unsigned flags;
    std::uint8_t unk14[6];
    std::uint8_t kind;
    std::uint8_t unk1B[5];

    void* file(int) const;
    static void adjust(unsigned&, void*);
    static TESObjectARMAForm* lookup(unsigned);
    void setInitialized(bool);
};

struct TESObjectARMAComponent
{
    void* unk00[2];
    void initializeRace(TESObjectARMAForm*);
    void initializeSlots(TESObjectARMAForm*);
};

struct TESObjectARMAModel
{
    void* unk00[7];
    void initialize(TESObjectARMAForm*);
};

struct TESObjectARMAType;
extern TESObjectARMAType TESObjectARMAFormType;
extern TESObjectARMAType TESObjectARMASkin;
extern TESObjectARMAType TESObjectARMAList;
extern TESObjectARMAType TESObjectARMAArt;

void* TESObjectARMACast(TESObjectARMAForm*, int, TESObjectARMAType*, TESObjectARMAType*, int);

inline bool TESObjectARMATestBit(unsigned word, unsigned bit)
{
    return ((word >> bit) & 1) != 0;
}

// A saved form ID occupies the low 32 bits of the slot until resolution replaces it with a pointer.
template<TESObjectARMAType& type>
struct TESObjectARMARef
{
    std::uintptr_t value;

    void resolve(TESObjectARMAForm* owner)
    {
        unsigned id = static_cast<unsigned>(value);
        if (id) {
            owner->adjust(id, owner->file(-1));
            value = reinterpret_cast<std::uintptr_t>(TESObjectARMACast(
                owner->lookup(id), 0, &TESObjectARMAFormType, &type, 0));
        }
    }
};

struct TESObjectARMAEntries
{
    unsigned count;
    void moveEntries(std::uintptr_t*, unsigned, unsigned, unsigned, unsigned);
};

class TESObjectARMA : public TESObjectARMAForm
{
public:
    void InitItemImpl();

    TESObjectARMAComponent race;
    TESObjectARMAComponent slots;
    std::uint8_t unk40[16];
    TESObjectARMAModel models[2];
    TESObjectARMAModel firstPerson[2];
    TESObjectARMARef<TESObjectARMASkin> skins[2];
    TESObjectARMARef<TESObjectARMAList> lists[2];
    std::uintptr_t* races;
    std::uint64_t unk158;
    TESObjectARMAEntries entries;
    unsigned unk164;
    std::uintptr_t footsteps;
    TESObjectARMARef<TESObjectARMAArt> art;
};
static_assert(sizeof(TESObjectARMA) == 0x178, "Armor addon layout");
