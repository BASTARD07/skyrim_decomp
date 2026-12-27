// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe24710 bs_reset_struct_60_e24710
// Adapted bodies: none
#include "GFxConstShapeWithStyles_e24710.h"

// Implements bs_reset_struct_60_e24710 matching the pinned binary behavior.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// GFxConstShapeWithStyles::GFxConstShapeWithStyles: CRASHLOGGER_PDB(59818@2026.10.24)
GFxConstShapeWithStyles::GFxConstShapeWithStyles() = default;

// ShapeBoundsRect, ShapeRefCount, ShapeFlagBits, ShapeBaseLayout, ConstShapeLayout: GUESS(low)
// left, top, right, bottom, edgeBounds, refCount, word, bytes, flags, high, value, unk40, percent, shapeBounds: GUESS(low)
// bs_reset_struct_60_e24710: GUESS(low)
namespace
{
class ShapeBoundsRect
{
public:
    void Clear()
    {
        left = 0.0f;
        top = 0.0f;
        right = 0.0f;
        bottom = 0.0f;
    }

    float left = 0.0f;
    float top = 0.0f;
    float right = 0.0f;
    float bottom = 0.0f;
};

class ShapeRefCount
{
public:
    explicit ShapeRefCount(std::int32_t a_value) : value(a_value) {}

    // volatile: the shape reference count is shared across loading threads and updated atomically
    volatile std::int32_t value;
};

union ShapeFlagBits
{
    std::uint16_t word;
    struct
    {
        std::uint8_t flags;
        std::uint8_t high;
    } bytes;
};

class ShapeBaseLayout
{
public:
    ShapeBaseLayout() : refCount(1), unk20(0), unk28(0), unk30(0)
    {
        edgeBounds.Clear();
        unk38.word = 0;
    }
    virtual ~ShapeBaseLayout();

    ShapeBoundsRect edgeBounds;  // 08
    ShapeRefCount refCount;      // 18
    std::uint64_t unk20;         // 20
    std::uint64_t unk28;         // 28
    std::uint64_t unk30;         // 30
    ShapeFlagBits unk38;         // 38
};

class ConstShapeLayout : public ShapeBaseLayout
{
public:
    ConstShapeLayout()
    {
        unk38.bytes.flags |= 0xC0;
        percent = 100.0f;
        fillStyles = nullptr;
        lineStyles = nullptr;
        fillStyleCount = 0;
        lineStyleCount = 0;
        shapeBounds.Clear();
    }
    ~ConstShapeLayout() override;

    std::uint64_t unk40 = 0;          // 40
    void* fillStyles;                 // 48
    void* lineStyles;                 // 50
    std::uint32_t fillStyleCount;     // 58
    std::uint32_t lineStyleCount;     // 5C
    float percent;                    // 60
    ShapeBoundsRect shapeBounds;      // 64
};
}

// Constructs the mixed shape in place and returns it.
extern "C" void* bs_reset_struct_60_e24710(void* a_self)
{
    return ::new (static_cast<ConstShapeLayout*>(a_self)) ConstShapeLayout();
}
