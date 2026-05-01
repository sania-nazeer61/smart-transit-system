#include "AllocationSystem.h"
#include <iostream>

AllocationSystem::AllocationSystem() {}

Trip AllocationSystem::autoCreateTrip(int tripId, int routeId) {

    int vehicleId = vp.getAvailableVehicle();
    int driverId = dp.getAvailableDriver();

    // conflict check
    if (!scheduler.isVehicleAvailable(vehicleId) ||
        !scheduler.isDriverAvailable(driverId)) {

        std::cout << "Conflict detected!\n";
        return Trip();
    }

    scheduler.assign(vehicleId, driverId);

    Trip t(tripId, vehicleId, driverId, routeId);

    std::cout << "Scheduled Smart Trip!\n";

    return t;
}

void AllocationSystem::printSystemStatus() const {
    std::cout << "Smart Allocation Active" << std::endl;
}