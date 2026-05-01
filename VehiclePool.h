#pragma once

class VehiclePool {
private:
    int vehicles[5];
    bool isBusy[5];

public:
    VehiclePool();

    int getAvailableVehicle();
    void markBusy(int vehicleId);
};