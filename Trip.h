#pragma once

#include "CustomDate.h"
#include "CustomString.h"

class Trip {
private:
    int tripId;
    int vehicleId;
    int driverId;
    int routeId;

    CustomDate startDate;
    CustomDate endDate;

    int passengers;

    enum Status {
        SCHEDULED,
        IN_PROGRESS,
        COMPLETED,
        CANCELLED
    } status;

public:
    Trip();

    Trip(int tId, int vId, int dId, int rId);

    void startTrip();
    void endTrip();

    void setPassengers(int p);

    void printTrip() const;
};