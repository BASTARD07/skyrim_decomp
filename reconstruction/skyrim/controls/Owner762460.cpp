// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7b1260 (skyrim/controls/PlayerControls_7b1260): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x762460 Owner762460::Function762460
// CI hash: 0x762460 ?Function762460@Owner762460@@QEAAPEAXXZ
#include "Owner762460.h"

// Owner kept as Owner762460: the listing and the PDB facts given give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* Owner762460::Function762460()
{
    Owner762460* self = this;
    return Function7b4500(Function7b4740(), &self);
}
