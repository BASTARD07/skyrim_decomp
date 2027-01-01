// Source exposure: mixed (pinned image listing and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASGlobalContext, GPtr, heap, get, GASStringContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// globalContext, stringManager, globalObject, GASObjectInterface_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASString, AddRef, Release: GUESS(low); via GASStringNode_d0aa20.h and GASValue.h
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd2c950 Objd2c950::Functiond2c950
// Adapted bodies: none
// CI hash: 0xd2c950 ?Functiond2c950@Objd2c950@@QEAAX_N@Z
#include "Objd2c950.h"

// Preserve selected properties when replacing the global object, then clear the lookup tables.
void Objd2c950::Functiond2c950(bool replace)
{
    if (replace) {
        auto owner = GPtr<Globald2c950>::Adopt(new (heap) Globald2c950(this));
        auto* next = owner.get();
        GASStringContext context{ this, 8 };
        GASString first = context.globalContext->stringManager->CreateConstString(g_firstd2c950, 9);
        GASString second = context.globalContext->stringManager->CreateConstString(g_secondd2c950, 11);
        GASString third = context.globalContext->stringManager->CreateConstString(g_thirdd2c950, 6);
        GASValue value;
        globalObject->FindMember(&context, first, &value);
        next->GASObjectInterface_0A(&context, first, value, GASPropFlags{ 0 });
        globalObject->FindMember(&context, second, &value);
        next->GASObjectInterface_0A(&context, second, value, GASPropFlags{ 0 });
        globalObject->FindMember(&context, third, &value);
        next->GASObjectInterface_0A(&context, third, value, GASPropFlags{ 0 });
        next->AddRef();
        if (globalObject) {
            globalObject->Release();
        }
        globalObject = next;
    } else {
        if (globalObject) {
            globalObject->Release();
        }
        globalObject = nullptr;
    }
    ClearFirstd2c950(unk508);
    ClearSecondd2c950(unk510);
    ClearThirdd2c950(unk500);
    unk518 = nullptr;
}
