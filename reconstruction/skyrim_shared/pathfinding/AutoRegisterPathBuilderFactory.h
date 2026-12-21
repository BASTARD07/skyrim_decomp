// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase, AutoRegisterPathBuilderFactory, CombatPathingRequestBuilder, PathBuilderFlee, PathBuilderFlight, PathBuilderHide, PathBuilderLOS, PathBuilderOptimalLocation, PathBuilderSafeStraightLine: EXE_RTTI
// Slot01, Request, Builder: GUESS(low)
#pragma once

class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}
    virtual void Slot01() = 0;
};

// Read from the listing and not compared by any unit here: the constructor adds the object to the path builder
// factories under Request's type. It is only declared.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory : public Builder
{
public:
    AutoRegisterPathBuilderFactory();
};

class CombatPathingRequestBuilder : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};

// The classes below only scope their builder here; their own members are not declared.
class PathBuilderFlee
{
public:
    class PathBuilderFleePath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};

class PathBuilderFlight
{
public:
    class PathBuilderFlyActionPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };

    class PathBuilderFlyHoverPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };

    class PathBuilderFlyLandPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };

    class PathBuilderFlyOrbitPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };

    class PathBuilderFlyPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };

    class PathBuilderFlyTakeOffPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};

class PathBuilderHide
{
public:
    class PathBuilderHidePath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};

class PathBuilderLOS
{
public:
    class PathBuilderLOSPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};

class PathBuilderOptimalLocation
{
public:
    class PathBuilderOptimalLocationPath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};

class PathBuilderSafeStraightLine
{
public:
    class PathBuilderSafeStraightLinePath : public IPathBuilderFactoryBase
    {
    public:
        void Slot01() override;
    };
};
