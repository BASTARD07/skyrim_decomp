// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiHalfSpaceBV, Functionf3bce0, Unk_14369ac98, Unk_14369a810, Unk_cde810, Unk_cde250, Unk_15a743c, Unk_331c458, Unk_20ced58: GUESS(low); placeholder spellings for the callees and globals read from the listing
#pragma once
#include <cstddef>
#include <cstdint>

extern std::uint32_t Unk_14369ac98;
extern char Unk_14369a810;
extern char Unk_331c458;
extern char Unk_20ced58;

void Unk_cde810(void* a_object, std::uint32_t* a_state);
void* Unk_cde250(void* a_object, std::uint64_t a_size, std::uint32_t a_count, bool a_flag);
void operator delete(void* a_ptr, std::size_t a_size) noexcept;

class NiHalfSpaceBV
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (Unk_14369ac98 != 2) {
            Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
        }
        return Unk_cde250(&Unk_14369a810, a_size, 0, false);
    }

    NiHalfSpaceBV(const void* a_point, void* a_arg);
    static NiHalfSpaceBV* Functionf3bce0(NiHalfSpaceBV* a_other);

private:
    char unk[0x28];
};
static_assert(sizeof(NiHalfSpaceBV) == 0x28, "allocation size read from the listing");
