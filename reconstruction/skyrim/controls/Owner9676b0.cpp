// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7b1260 (skyrim/controls/PlayerControls_7b1260): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x9676b0 Owner9676b0::Function9676b0
// CI hash: 0x9676b0 ?Function9676b0@Owner9676b0@@QEAAPEAXXZ
#include "Owner9676b0.h"

// Owner kept as Owner9676b0: the listing and the PDB facts given give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* Owner9676b0::Function9676b0()
{
    Owner9676b0* self = this;
    return Function7b4500(Function7b4740(), &self);
}
