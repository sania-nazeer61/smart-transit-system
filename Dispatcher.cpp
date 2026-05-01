#include "Dispatcher.h"
#include <iostream>

Dispatcher::Dispatcher() {
    dispatcherId = 0;
}

Dispatcher::Dispatcher(int id) {
    dispatcherId = id;
}

Trip Dispatcher::createTrip(int tripId, int vehicleId, int driverId, int routeId) {
    Trip t(tripId, vehicleId, driverId, routeId);
    return t;
}

void Dispatcher::assignTrip(Trip& trip) {
    trip.startTrip();
    std::cout << "Trip assigned by Dispatcher " << dispatcherId << std::endl;
}

void Dispatcher::printStatus() const {
    std::cout << "Dispatcher active: " << dispatcherId << std::endl;
}