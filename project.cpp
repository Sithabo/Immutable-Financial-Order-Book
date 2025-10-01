#include <iostream>
#include <vector>
#include <iomanip>

// Represents the side of an order.
enum class Side { BUY, SELL };

// Represents a single order in the book.
struct Order {
    uint64_t id;
    Side side;
    double price;
    uint32_t quantity;
};

// Represents an executed trade.
struct Trade {
    uint64_t buyOrderId;
    uint64_t sellOrderId;
    double price;
    uint32_t quantity;
};