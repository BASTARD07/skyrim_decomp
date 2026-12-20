// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner131e770, Product131e770, Session131e770, Function131e770, session, unk00, a_session, a_argument: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the header that the source includes
#pragma once

#include <cstdint>
#include <memory>

class Session131e770;

// A large object made from a session and an argument; only its size is known.
class Product131e770
{
public:
    // Called but not reconstructed here (0x13addd0).
    Product131e770(std::shared_ptr<Session131e770> a_session, void* a_argument);

    std::uint64_t unk00[17928];  // 00
};

class Owner131e770
{
public:
    // Makes a product, in memory from the allocator, from a copy of the session and the argument.
    Product131e770* Function131e770(void* a_argument) const;

    std::shared_ptr<Session131e770> session;  // 00
};
