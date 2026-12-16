// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1135e50 (skyrim_shared/pathfinding/Unlock1135e50): source copied, names replaced by placeholders.
// Objab03b0: GUESS(low) STANDIN; original owner is unknown
// Functionab03b0: GUESS(low); provisional entry name
// Elementab03b0, unk00, unk08, data: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Elementab03b0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
};

class Objab03b0 {
public:
    Elementab03b0* data;
    Elementab03b0* Functionab03b0(std::int32_t index);
};
