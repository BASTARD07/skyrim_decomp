// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondad190: GUESS(low)
#pragma once

#include <cstdint>

struct GASStringNode_dad190
{
	std::uint64_t field00;
	std::uint64_t field08;
	std::uint32_t refCount10;

	void Release();
};

struct GASString_dad190
{
	GASStringNode_dad190* node00;

	~GASString_dad190()
	{
		GASStringNode_dad190* const node = node00;
		if (--node->refCount10 == 0u) {
			node->Release();
		}
	}
};

struct GASValue_dad190
{
	std::uint8_t type00;
	std::uint8_t field01[0x1F];

	~GASValue_dad190();
};

struct GASStringManager_dad190
{
	GASStringNode_dad190* CreateStringNode(const char* a_text, std::uint32_t a_len, std::uint32_t a_flags);
};

struct GASStringContextHolder_dad190
{
	std::uint64_t field00[159];
	GASStringManager_dad190* stringManager4F8;
};

struct GASGlobalContext_dad190
{
	GASStringContextHolder_dad190* contextHolder00;
};

struct GASObject_dad190
{
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual void Slot02() = 0;
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual void Slot09() = 0;
	virtual void SetMemberRaw(GASGlobalContext_dad190* a_ctx, GASString_dad190* a_name, GASValue_dad190* a_val, std::uint8_t* a_flags) = 0;
	virtual void Slot0B() = 0;
	virtual void Slot0C() = 0;
	virtual void SetProto(GASGlobalContext_dad190* a_ctx, void* a_proto) = 0;
};

struct Target_dad190
{
	std::uint64_t field00[4];
	GASObject_dad190* object20;
};

struct Env_dad190
{
	std::uint64_t field00[30];
	GASGlobalContext_dad190 globalF0;
};

extern const char g_memberNameA_dad190[];
extern const char g_memberNameB_dad190[];

void* GetPrototype_dad190(GASStringContextHolder_dad190* a_holder, std::uint32_t a_builtinId);

void Functiondad190(Target_dad190* a_self, Env_dad190* a_env);  // compared: 0xdad190
