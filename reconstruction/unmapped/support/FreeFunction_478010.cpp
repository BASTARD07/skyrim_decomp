// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of merged headers, labelled there).
// Code origin: adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x478010 RegisterBGSProcedureOrbit_478010
// CI hash: 0x478010 ?RegisterBGSProcedureOrbit_478010@@YAXXZ
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSFixedString.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710).
#include "FreeFunction_478010.h"

// Adds the creator to the procedure factories under its product's name.
template <>
inline AutoRegisterFactory<BSTDerivedCreator<BGSProcedureOrbit, IProcedure>, ProcedureFactoryManager>::AutoRegisterFactory()
{
    ProcedureFactoryManager& manager = ProcedureFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor_45c9f0 previousValue;
    manager.table.SetAtImpl_45c9f0(g_procedureName_31ec8a8, this, previousValue);
}

// Adds nothing to the base constructor, which registers the creator.
template <>
inline AutoRegisterCreator<BGSProcedureOrbit, ProcedureFactoryManager>::AutoRegisterCreator()
{
}

// Start-up step for the Orbit procedure of AI packages: names it and registers its creator with the factories, once.
void RegisterBGSProcedureOrbit_478010()
{
    g_procedureName_31ec8a8 = BSFixedString(g_procedureName_18c88bc);
    static AutoRegisterCreator<BGSProcedureOrbit, ProcedureFactoryManager> registration;
}
