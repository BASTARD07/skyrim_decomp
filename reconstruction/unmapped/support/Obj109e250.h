// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling symbol map, sibling sources).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb); through AutoMemContext.h
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through AutoMemContext.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (through AutoMemContext.h)
// MemoryManager, Allocate, BSTArray, BSTSmartPointer, BSTArrayBase::size, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through MemoryManager.h and BSScrapArray.h
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); through BSScrapArray.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (included append helper)
// Type2fa190, Body2fa190: GUESS(low); stand-in names from Unlock2fa190.h
// IsKindOfType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through Unlock2fa190.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382 (included type check)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSFixedString.h
// Copy: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through BSFixedString.h
// bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; slot and creation flag from bhkAngularDashpotAction_10bc980.h
// collisionType109e250, shapeType109e250, constraintType109e250, Node109e250, unk00, name, unk18: GUESS(low) STANDIN
// collision, Properties109e250, first, unkD4, second, unkE8, third: GUESS(low) STANDIN
// First, Second, Third, ShapeData109e250, radius, Radius, Shape109e250: GUESS(low) STANDIN
// unk08, data, flags, Handle109e250, shape, InstanceHeader109e250, owner: GUESS(low) STANDIN
// HandleView109e250, handle, Instance109e250, Kind109e250, Slot00, Slot01, Slot02: GUESS(low) STANDIN
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN
// Slot10, Kind, ConstraintView109e250, Header109e250, Constraint109e250, Object109e250, Slot11: GUESS(low) STANDIN
// Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18: GUESS(low) STANDIN
// Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25: GUESS(low) STANDIN
// Slot26, Slot27, Slot28, Slot29, Slot30, Slot31, Slot32: GUESS(low) STANDIN
// Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39: GUESS(low) STANDIN
// Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46: GUESS(low) STANDIN
// created, Body109e250, instance, constraints, Collision109e250, Function2fa190, Record109e250: GUESS(low) STANDIN
// a_size, types, Obj109e250, records, changed, Function109e250, node: GUESS(low) STANDIN
// T, Checked109e250, object, type, matches, typed, body: GUESS(low) STANDIN
// bodyCreated, properties, handles, checked, shapeData, record, i: GUESS(low) STANDIN
// item, constraint, view, entry, context, kind: GUESS(low) STANDIN
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bscore/BSScrapArray.h"
#include "bshavok/Unlock2fa190.h"
#include "bscore/BSFixedString.h"

extern Type2fa190 collisionType109e250, shapeType109e250, constraintType109e250;

struct Node109e250
{
    unsigned char unk00[0x10];
    BSFixedString name;
    unsigned char unk18[0x28];
    Body2fa190* collision;
};

struct Properties109e250
{
    unsigned char unk00[0xD0];
    float first;
    unsigned char unkD4[0x10];
    float second;
    unsigned char unkE8[4];
    float third;

    // Read the first scalar from the body settings.
    float First() const { return first; }
    // Read the second scalar from the body settings.
    float Second() const { return second; }
    // Read the third scalar from the body settings.
    float Third() const { return third; }
};

struct ShapeData109e250
{
    unsigned char unk00[0x20];
    float radius;

    // Read the radius used by this shape.
    float Radius() const { return radius; }
};

struct Shape109e250 : Body2fa190
{
    unsigned char unk08[8];
    ShapeData109e250* data;
    unsigned char unk18[8];
    unsigned flags;
};

struct Handle109e250
{
    unsigned char unk00[0x10];
    Shape109e250* shape;
};

struct InstanceHeader109e250
{
    void* owner;
    unsigned char unk08[0x18];
};

struct HandleView109e250
{
    Handle109e250* handle;
};

// guess: the handle view follows the instance header. Only its position is known.
struct Instance109e250 : InstanceHeader109e250, HandleView109e250
{};

struct Kind109e250
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual unsigned Kind() const;
};

struct ConstraintView109e250
{
    Kind109e250* data;
};

struct Header109e250
{
    void* owner;
};

// guess: a constraint exposes its type through a secondary base.
struct Constraint109e250 : Header109e250, ConstraintView109e250
{};

// The shared bhkSerializable declaration returns a bhkCinfo pointer.
// The two data views here are partial and have no common declared base.
struct Object109e250 : Body2fa190
{
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void* Unk_2F(bool& created);
};

struct Body109e250 : Object109e250
{
    unsigned char unk08[8];
    Instance109e250* instance;
    unsigned char unk18[0x10];
    BSTArray<Object109e250*> constraints;
};

// Unlock2fa190 lacks the type query and the more specific body return type.
struct Collision109e250 : Body2fa190
{
    Body109e250* Function2fa190();
};

// The partial constructor view in NiObject_109e070.h stops before the scalar properties.
struct Record109e250 : BSIntrusiveRefCounted
{
    virtual ~Record109e250();
    BSFixedString name;
    BSTArray<Constraint109e250*> constraints;
    BSTArray<unsigned> types;
    float first, third, second, radius;
    unsigned flags;

    Record109e250();  // callee at 0x109e070
    // Allocate a record in the current memory context.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

};

struct Obj109e250
{
    BSTArray<BSTSmartPointer<Record109e250>>* records;
    bool changed;
    int Function109e250(Node109e250& node);
};
