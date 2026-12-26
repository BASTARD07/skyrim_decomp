// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdad190 Functiondad190
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_dad190.h"

// Initializes a Scaleform object's prototype and registers two default properties on its embedded object base.
void Functiondad190(Target_dad190* a_self, Env_dad190* a_env)
{
	GASGlobalContext_dad190* const globalCtx = &a_env->globalF0;
	void* const proto = GetPrototype_dad190(globalCtx->contextHolder00, 0x1Eu);
	GASObject_dad190* const obj = reinterpret_cast<GASObject_dad190*>(&a_self->object20);
	obj->SetProto(globalCtx, proto);

	{
		std::uint8_t flags = 4u;
		GASValue_dad190 value;
		value.type00 = 10u;

		GASStringManager_dad190* const mgr = globalCtx->contextHolder00->stringManager4F8;
		GASStringNode_dad190* const node = mgr->CreateStringNode(g_memberNameA_dad190, 5u, 0u);
		GASString_dad190 name{ node };
		++node->refCount10;

		obj->SetMemberRaw(globalCtx, &name, &value, &flags);
	}

	{
		std::uint8_t flags = 4u;
		GASValue_dad190 value;
		value.type00 = 10u;

		GASStringManager_dad190* const mgr = globalCtx->contextHolder00->stringManager4F8;
		GASStringNode_dad190* const node = mgr->CreateStringNode(g_memberNameB_dad190, 6u, 0u);
		GASString_dad190 name{ node };
		++node->refCount10;

		obj->SetMemberRaw(globalCtx, &name, &value, &flags);
	}
}
