#pragma once

#include "CustomString.h"
#include "GeoCoordinate.h"

class Vehicle {
public:
    Vehicle();
    virtual ~Vehicle() = default;

    virtual double getFuelCostPerKm() const = 0;
    virtual CustomString getVehicleCategory() const = 0;
    virtual bool performDailyCheck() const = 0;
    virtual double calculateEmissions(double km) const = 0;

    // NON-virtual functions (MUST exist in cpp)
    void boardPassenger();
    void alightPassenger();
    double getOccupancyPercent() const;
    bool isOverCapacity() const;
    void updatePosition(const GeoCoordinate& pos);

protected:
    int m_capacity = 50;
    int m_currentPassengers = 0;
    GeoCoordinate m_position;
};