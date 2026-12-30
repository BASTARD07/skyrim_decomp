// Source exposure: mixed (the pinned image listing; through FreeFunction_b8c8b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8c8b0 Functionb8c8b0
// Adapted bodies: none
#include "FreeFunction_b8c8b0.h"

// Gives an atom's block back to the heap of the calling thread.
static inline void DeallocateAtom(ContactAtom* a_atom)
{
    const int size = RoundUpBlockSizeb8cc40(a_atom->sizeOfAllAtoms);
    GetMemoryRouter().heap->BlockFree(a_atom, size);
}

// Makes room for one more contact point, in a larger block when this one is full, and clears its properties.
ContactAtom* Functionb8c8b0(ContactAtom* a_atom, bool& a_reallocated)
{
    const int     numPoints = a_atom->numContactPoints;
    ContactAtom*  atom = a_atom;
    if (numPoints >= a_atom->numReservedContactPoints) {
        const int grown = 2 * (numPoints > 2 ? numPoints : 2);
        const int maximum = a_atom->maxNumContactPoints;
        const int reserved = grown < maximum ? grown : maximum;
        atom = Functionb8ca60(reserved, a_atom->numUserDatasForBodyA, a_atom->numUserDatasForBodyB, maximum);
        Functionb8cb50(atom, a_atom);
        DeallocateAtom(a_atom);
        a_reallocated = true;
        a_atom = atom;
    }
    a_atom->numContactPoints = static_cast<std::uint16_t>(numPoints + 1);

    // The properties of the points follow the room for the points themselves.
    const int           striding = a_atom->contactPointPropertiesStriding;
    std::uint8_t* const stream = reinterpret_cast<std::uint8_t*>(reinterpret_cast<hkContactPoint*>(a_atom + 1) + a_atom->numReservedContactPoints);
    int*                words = reinterpret_cast<int*>(stream + static_cast<std::int16_t>(numPoints) * static_cast<std::int16_t>(striding));
    for (int i = (striding >> 2) - 1; i >= 0; --i) {
        *words++ = 0;
    }
    return atom;
}
