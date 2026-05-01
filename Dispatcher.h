#pragma once

#include "Vehicle.h"
#include "Route.h"
#include "Trip.h"
#include "CustomString.h"

class Dispatcher {
private:
    int dispatcherId;

public:
    Dispatcher();
    Dispatcher(int id);

    Trip createTrip(int tripId, int vehicleId, int driverId, int routeId);

    void assignTrip(Trip& trip);

    void printStatus() const;
};