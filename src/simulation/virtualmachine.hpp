#pragma once

#include <core/machine/machine.hpp>

class VirtualMachine
{
public:
    VirtualMachine(Machine &machine, Address &address) : address(address), machine(machine) {};
    virtual ~VirtualMachine() = default;

    virtual VirtualMachine Snapshot() = 0;

    Address &GetAddress()
    {
        return address;
    }

    Machine &GetMachine()
    {
        return machine;
    }

private:
    Address address;
    Machine machine;
};