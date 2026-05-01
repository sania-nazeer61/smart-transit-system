#pragma once
#include "Vehicle.h"

class CityBus : public Vehicle {
public:
    double getFuelCostPerKm() const override;
    CustomString getVehicleCategory() const override;
    bool performDailyCheck() const override;
    double calculateEmissions(double km) const override;
};