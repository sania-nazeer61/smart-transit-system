#pragma once

#include "CustomString.h"
#include "Stop.h"

class Route {
private:
    int routeId;
    CustomString routeName;

    static const int MAX_STOPS = 50;
    Stop* stops[MAX_STOPS];
    int stopCount;

public:
    Route();
    Route(int id, CustomString name);

    void addStop(Stop* stop);
    void removeStop(int stopId);

    int getTotalStops() const;

    void printRoute() const;
};