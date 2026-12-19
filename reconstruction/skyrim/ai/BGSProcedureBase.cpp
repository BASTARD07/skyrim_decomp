// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSProcedureBase","rationale":"vtable owner and slot; method spelling invented","slot":32},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSProcedureBase: EXE_RTTI
// Slot32: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x45cf10 BGSProcedureBase::Slot32
// 0x45eaa0 BGSProcedureBase::BGSProcedureBase
#include "BGSProcedureBase.h"

BGSProcedureBase::BGSProcedureBase()
    : unk08()
    , unk28(0)
    , unk30(nullptr)
{
}

// Slot32: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t BGSProcedureBase::Slot32() const
{
    return 0x1;
}
