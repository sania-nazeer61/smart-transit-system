#pragma once

class Scheduler {
private:
    int usedVehicles[10];
    int usedDrivers[10];
    int count;

public:
    Scheduler();

    bool isVehicleAvailable(int vehicleId);
    bool isDriverAvailable(int driverId);

    void assign(int vehicleId, int driverId);
};