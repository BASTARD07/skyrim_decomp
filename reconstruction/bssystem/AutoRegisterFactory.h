// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations).
// Code origin: declarations from CommonLibSSE-NG and the hierarchy the image's run-time type information records; no external body reused
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IBSTCreator, BSTDerivedCreator, AutoRegisterFactory, BSTCreateFactoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoRegisterCreator, AutoRegisterCombatObject, AutoRegisterMovementAgentCreator, AutoRegisterMovementArbiterCreator, AutoRegisterPathing, AutoRegisterSmartPtrDerivedPathingType, BSTSmartPointerPathingFactoryManager: EXE_RTTI
// InterfaceType: GUESS(medium)
#pragma once

class BSFixedString;
class CombatObject;
class MovementAgent;
class MovementArbiter;

template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}
    virtual T* Create() const = 0;
    virtual void Destroy(const T* apObject) const = 0;
};

// Declarations only, so that a registration can name a product it does not define; BSTDerivedCreator.h has the bodies.
template <class T, class I>
struct BSTDerivedCreator : public IBSTCreator<I>
{
    I* Create() const override;
    void Destroy(const I* apObject) const override;
};

// The managers' storage is not declared here: a registration only names its manager.
template <class Key, class I, unsigned int Size>
class BSTCreateFactoryManager
{
public:
    typedef I InterfaceType;
};

template <class I, unsigned int Size>
class BSTSmartPointerPathingFactoryManager
{
public:
    typedef I InterfaceType;
};

// Read from the listing and not compared by any unit here: the constructor adds the object to Manager under a
// key of the product. It is only declared.
template <class Parent, class Manager>
class AutoRegisterFactory : public Parent
{
public:
    AutoRegisterFactory();
};

// Registers a creator of T. The constructors of the classes below are only declared, like the base's.
template <class T, class Manager>
class AutoRegisterCreator : public AutoRegisterFactory<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>
{
public:
    AutoRegisterCreator();
};

template <class T>
class AutoRegisterCombatObject : public AutoRegisterCreator<T, BSTCreateFactoryManager<unsigned int, CombatObject, 256>>
{
public:
    AutoRegisterCombatObject();
};

template <class T>
class AutoRegisterMovementAgentCreator : public AutoRegisterCreator<T, BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>>
{
public:
    AutoRegisterMovementAgentCreator();
};

template <class T>
class AutoRegisterMovementArbiterCreator : public AutoRegisterCreator<T, BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>>
{
public:
    AutoRegisterMovementArbiterCreator();
};

template <class T, class Manager>
class AutoRegisterPathing : public AutoRegisterCreator<T, Manager>
{
public:
    AutoRegisterPathing();
};

template <class T, class I, unsigned int Size>
class AutoRegisterSmartPtrDerivedPathingType : public AutoRegisterCreator<T, BSTSmartPointerPathingFactoryManager<I, Size>>
{
public:
    AutoRegisterSmartPtrDerivedPathingType();
};
