#pragma once

#include <string>

class Service
{
public:
    Service();
    ~Service();

private:
    std::string name, version;
};