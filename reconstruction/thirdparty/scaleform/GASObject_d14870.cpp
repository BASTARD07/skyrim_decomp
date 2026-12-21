// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// 0xd14870 GASObject::Functiond14870
// Adapted bodies: none
#include "GASObject_d14870.h"

// Resolves the entry through the stored reference twice, passing whether the
// argument tag byte exceeds 6; when the inner object and its first field are
// both present it reports success directly, otherwise it releases the reference
// through the sink, clears the stored reference and still reports success. A
// missing stored reference or a null first resolution reports failure.
bool GASObject::Functiond14870(Arg2* a_arg2, void* a_arg3)
{
    void* arg3 = a_arg3;
    if (m_unk38 == nullptr) {
        return false;
    }
    if (m_unk38->Functiond127d0(arg3, a_arg2->unk08 > 6) == nullptr) {
        return false;
    }
    m_unk38->Functiond13860(arg3, a_arg2->unk08 > 6);

    GASRef* ref = m_unk38;
    if (ref->ptr != nullptr && ref->ptr->unk00 != 0) {
        return true;
    }
    if (m_unk38 != nullptr) {
        ref->Functiond115b0();
        g_sink->Slot12(ref);
    }
    m_unk38 = nullptr;
    return true;
}
