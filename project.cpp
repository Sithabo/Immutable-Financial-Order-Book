#include <iostream>
#include <map>
#include <list>
#include <memory>
#include <vector>
#include <functional>
#include <algorithm>
#include <iomanip>

// Represents the side of an order.
enum class Side
{
    BUY,
    SELL
};

// Represents a single order in the book.
struct Order
{
    uint64_t id;
    Side side;
    double price;
    uint32_t quantity;
};

// Represents an executed trade.
struct Trade
{
    uint64_t buyOrderId;
    uint64_t sellOrderId;
    double price;
    uint32_t quantity;
};

class OrderBook
{

public:
    using BidsMap = std::map<double, std::list<Order>, std::greater<double>>;
    using AsksMap = std::map<double, std::list<Order>>;
    using MatchResult = std::pair<OrderBook, std::vector<Trade>>;

     // Default constructor for an empty order book.
    OrderBook()
        : bids_(std::make_shared<BidsMap>()),
          asks_(std::make_shared<AsksMap>()) {}


private:
    // Use shared pointers for efficient, immutable copying.
    std::shared_ptr<BidsMap> bids_;
    std::shared_ptr<AsksMap> asks_;
};