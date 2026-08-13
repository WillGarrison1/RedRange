#pragma once

#include "virtualmachine.hpp"
#include <vector>

class MachinePool
{
public:
    MachinePool();
    ~MachinePool();

    void AddMachine(VirtualMachine *machine);

    void Spawn(VirtualMachine *machine);
    void DeSpawn(VirtualMachine *machine);
    void IsActive(VirtualMachine *machine);

    VirtualMachine *GetMachine(Address address);

private:
    std::vector<VirtualMachine *> activeVMs;
    std::vector<VirtualMachine *> vmPool;
};