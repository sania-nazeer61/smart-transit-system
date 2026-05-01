#include "MetroTrain.h"

double MetroTrain::getFuelCostPerKm() const {
    return 5.0;
}

CustomString MetroTrain::getVehicleCategory() const {
    return CustomString("MetroTrain");
}

bool MetroTrain::performDailyCheck() const {
    return true;
}

double MetroTrain::calculateEmissions(double /*km*/) const {
    return 0.0;
}