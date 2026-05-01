#include "RideHailCar.h"

double RideHailCar::getFuelCostPerKm() const {
    return 15.0;
}

CustomString RideHailCar::getVehicleCategory() const {
    return CustomString("RideHailCar");
}

bool RideHailCar::performDailyCheck() const {
    return true;
}

double RideHailCar::calculateEmissions(double km) const {
    return km * 3.0;
}