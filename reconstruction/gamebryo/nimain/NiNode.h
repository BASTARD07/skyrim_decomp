// Source exposure: mixed (binary-analysis, community headers).
// Code origin: brown-room reconstruction from disassembly
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG (MIT). No community body copied.
// Origin: original reconstruction; types informed by CommonLibSSE-NG.
// NiNode: EXE_RTTI
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// Function4182a0, UpdateFirst, UpdateSecond, Function152a290, Function14e7f80, Functionfde7a0, UpdateFloat, QueryFlag, UpdateNode, Function6e9a50, GetPackageThatIsRunning, GetSpecialPackage, GetRunningOverride, Function639890, ConvertPosition, CountPosition: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionee2310: GUESS(low); the unit's task name for the compared routine
// PerformOpFunc, operator(), PerformOp, UpdateControllers, NiTObjectArray, _data, _capacity, _size, _freeIdx, _growthSize, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiTransform, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared NiAVObject.h also declares NiNode, which this unit defines, so the base is modelled here
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base that places the vftable and the refcount
// NiPoint3, NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); transform members only
// name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maxExtraData, unk2C, unk3C, unk10C: GUESS(low); members the compared code does not read, named after the shared header's stand-in
// _freeIdx, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG lists both after the count
// Slot01..Slot26, unk08: GUESS(low); placeholders
// i, count, child: GUESS(low); loop index, hoisted child count and loop-local child pointer
#pragma once

#include "NiAVObject.h"

#include <cstdint>

// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot placeholders so Update lands on slot 27
class NiTimeController
{
public:
	virtual ~NiTimeController();
	virtual void Slot01();
	virtual void Slot02();
	virtual void Slot03();
	virtual void Slot04();
	virtual void Slot05();
	virtual void Slot06();
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot0A();
	virtual void Slot0B();
	virtual void Slot0C();
	virtual void Slot0D();
	virtual void Slot0E();
	virtual void Slot0F();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void Slot15();
	virtual void Slot16();
	virtual void Slot17();
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot1A();
	virtual void Slot1B();
	virtual void Slot1C();
	virtual void Slot1D();
	virtual void Slot1E();
	virtual void Slot1F();
	virtual void Slot20();
	virtual void Slot21();
	virtual void Slot22();
	virtual void Slot23();
	virtual void Slot24();
	virtual void Slot25();
	virtual void Slot26();
	virtual void Update(NiUpdateData& a_data);  // 27

	std::uint8_t       unk08[0x38];  // 08
	NiTimeController*  next;         // 40
};

// PerformOpFunc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the polymorphic functor visited once per object
class PerformOpFunc
{
public:
	virtual ~PerformOpFunc();                       // 00
	virtual bool operator()(NiAVObject* a_object);  // 08
};

// NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointer array with a 16-bit count
template <class T>
class NiTObjectArray
{
public:
	virtual ~NiTObjectArray();  // 00

	T*            _data;        // 08
	std::uint16_t _capacity;    // 10
	std::uint16_t _size;        // 12
	std::uint16_t _freeIdx;     // 14
	std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");
