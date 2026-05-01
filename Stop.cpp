#include "Stop.h"

Stop::Stop() {
    stopId = 0;
}

Stop::Stop(int id, CustomString name) {
    stopId = id;
    stopName = name;
}

int Stop::getId() const {
    return stopId;
}

CustomString Stop::getName() const {
    return stopName;
}

bool Stop::operator==(const Stop& other) const {
    return stopId == other.stopId;
}