#pragma once
#include<cstdint>

using OrderId = uint64_t;

// Side of Order
enum class Side : uint8_t {
    Buy,
    Sell
};

// Type of Order
enum class OrderType : uint8_t {
    Limit ,
    Market
};

// Order representation
// This Sturct contains only the fields required based on current understanding.
struct Order
{
    OrderId id;         // unique Order id
    int32_t qty;        // remaining quantity
    int32_t price;      // price
    Side side;          // Buy or Sell
    OrderType type;     // Limit or Market
};
