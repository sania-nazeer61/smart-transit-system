#include "VehiclePool.h"

VehiclePool::VehiclePool() {
    vehicles[0] = 101;
    vehicles[1] = 102;
    vehicles[2] = 103;
    vehicles[3] = 104;
    vehicles[4] = 105;

    for (int i = 0; i < 5; i++) {
        isBusy[i] = false;
    }
}

int VehiclePool::getAvailableVehicle() {
    for (int i = 0; i < 5; i++) {
        if (!isBusy[i]) {
            isBusy[i] = true;
            return vehicles[i];
        }
    }
    return -1; // no vehicle available
}

void VehiclePool::markBusy(int vehicleId) {
    for (int i = 0; i < 5; i++) {
        if (vehicles[i] == vehicleId) {
            isBusy[i] = true;
        }
    }
}