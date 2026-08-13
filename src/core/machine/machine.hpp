#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>

#include "service.hpp"
#include <core/network/address.hpp>

class Machine
{
public:
    Machine();
    ~Machine();

private:
    std::string name;
    Address address;

    std::unordered_map<uint16_t, Service> services;
};