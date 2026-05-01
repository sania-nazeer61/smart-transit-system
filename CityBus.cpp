#include "CityBus.h"

double CityBus::getFuelCostPerKm() const {
    return 10.0;
}

CustomString CityBus::getVehicleCategory() const {
    return CustomString("CityBus");
}

bool CityBus::performDailyCheck() const {
    return true;
}

double CityBus::calculateEmissions(double km) const {
    return km * 2.0;
}