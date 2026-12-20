// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names, the constructor of the product and its size replaced.
// Owner13aef40, Product13aef40, Session13aef40, Function13aef40, session, unk00, a_session, a_argument: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the header that the source includes
#pragma once

#include <cstdint>
#include <memory>

class Session13aef40;

// A large object made from a session and an argument; only its size is known.
class Product13aef40
{
public:
    // Called but not reconstructed here (0x1434a00).
    Product13aef40(std::shared_ptr<Session13aef40> a_session, void* a_argument);

    std::uint64_t unk00[17929];  // 00
};

class Owner13aef40
{
public:
    // Makes a product, in memory from the allocator, from a copy of the session and the argument.
    Product13aef40* Function13aef40(void* a_argument) const;

    std::shared_ptr<Session13aef40> session;  // 00
};
