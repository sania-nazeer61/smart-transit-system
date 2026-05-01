#include "Route.h"
#include <iostream>

Route::Route() {
    routeId = 0;
    stopCount = 0;
}

Route::Route(int id, CustomString name) {
    routeId = id;
    routeName = name;
    stopCount = 0;
}

void Route::addStop(Stop* stop) {
    if (stopCount < MAX_STOPS) {
        stops[stopCount++] = stop;
    }
}

void Route::removeStop(int stopId) {
    for (int i = 0; i < stopCount; i++) {
        if (stops[i]->getId() == stopId) {
            for (int j = i; j < stopCount - 1; j++) {
                stops[j] = stops[j + 1];
            }
            stopCount--;
            break;
        }
    }
}

int Route::getTotalStops() const {
    return stopCount;
}

void Route::printRoute() const {
    std::cout << "Route Stops:\n";
    for (int i = 0; i < stopCount; i++) {
        std::cout << stops[i]->getId() << " - ";
    }
    std::cout << std::endl;
}