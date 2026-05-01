#include "Vehicle.h"
#include "GeoCoordinate.h"
#include <iostream>

Vehicle::Vehicle() {
    m_capacity = 50;
    m_currentPassengers = 0;
}

void Vehicle::boardPassenger() {
    if (m_currentPassengers < m_capacity)
        m_currentPassengers++;
}

void Vehicle::alightPassenger() {
    if (m_currentPassengers > 0)
        m_currentPassengers--;
}

double Vehicle::getOccupancyPercent() const {
    return (double)m_currentPassengers / m_capacity * 100.0;
}

bool Vehicle::isOverCapacity() const {
    return m_currentPassengers > m_capacity;
}

void Vehicle::updatePosition(const GeoCoordinate& pos) {
    m_position = pos;
}