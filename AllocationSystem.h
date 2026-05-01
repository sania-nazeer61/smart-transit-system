#pragma once

#include "Trip.h"
#include "VehiclePool.h"
#include "DriverPool.h"
#include "Scheduler.h"

class AllocationSystem {
private:
    VehiclePool vp;
    DriverPool dp;
    Scheduler scheduler;

public:
    AllocationSystem();

    Trip autoCreateTrip(int tripId, int routeId);

    void printSystemStatus() const;
};