#include "Scheduler.h"

Scheduler::Scheduler() {
    count = 0;
}

bool Scheduler::isVehicleAvailable(int vehicleId) {
    for (int i = 0; i < count; i++) {
        if (usedVehicles[i] == vehicleId)
            return false;
    }
    return true;
}

bool Scheduler::isDriverAvailable(int driverId) {
    for (int i = 0; i < count; i++) {
        if (usedDrivers[i] == driverId)
            return false;
    }
    return true;
}

void Scheduler::assign(int vehicleId, int driverId) {
    usedVehicles[count] = vehicleId;
    usedDrivers[count] = driverId;
    count++;
}