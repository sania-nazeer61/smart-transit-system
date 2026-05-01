#pragma once
#include "CustomString.h"

class Stop {
private:
    int stopId;
    CustomString stopName;

public:
    Stop();
    Stop(int id, CustomString name);

    int getId() const;
    CustomString getName() const;

    bool operator==(const Stop& other) const;
};