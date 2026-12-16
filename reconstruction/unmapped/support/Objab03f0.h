// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1135e50 (skyrim_shared/pathfinding/Unlock1135e50): source copied, names replaced by placeholders.
// Objab03f0: GUESS(low) STANDIN; original owner is unknown
// Functionab03f0: GUESS(low); provisional entry name
// Elementab03f0, unk00, unk08, data: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Elementab03f0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
};

class Objab03f0 {
public:
    Elementab03f0* data;
    Elementab03f0* Functionab03f0(std::int32_t index);
};
