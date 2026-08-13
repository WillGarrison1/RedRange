#include "address.hpp"
#include <core/machine/machine.hpp>
#include <unordered_map>

class NetMap
{
public:
    NetMap();
    ~NetMap();

private:
    std::unordered_map<Address, Machine> machines;
};
