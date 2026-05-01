#include "Trip.h"
#include <iostream>

Trip::Trip() {
    tripId = 0;
    vehicleId = 0;
    driverId = 0;
    routeId = 0;
    passengers = 0;
    status = SCHEDULED;
}

Trip::Trip(int tId, int vId, int dId, int rId) {
    tripId = tId;
    vehicleId = vId;
    driverId = dId;
    routeId = rId;
    passengers = 0;
    status = SCHEDULED;
}

void Trip::startTrip() {
    status = IN_PROGRESS;
    std::cout << "Trip Started!\n";
}

void Trip::endTrip() {
    status = COMPLETED;
    std::cout << "Trip Ended!\n";
}

void Trip::setPassengers(int p) {
    passengers = p;
}

void Trip::printTrip() const {
    std::cout << "Trip ID: " << tripId << std::endl;
    std::cout << "Vehicle ID: " << vehicleId << std::endl;
    std::cout << "Route ID: " << routeId << std::endl;
    std::cout << "Passengers: " << passengers << std::endl;
}