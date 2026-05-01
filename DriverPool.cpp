#include "DriverPool.h"

DriverPool::DriverPool() {
    drivers[0] = 501;
    drivers[1] = 502;
    drivers[2] = 503;
    drivers[3] = 504;
    drivers[4] = 505;

    for (int i = 0; i < 5; i++) {
        isBusy[i] = false;
    }
}

int DriverPool::getAvailableDriver() {
    for (int i = 0; i < 5; i++) {
        if (!isBusy[i]) {
            isBusy[i] = true;
            return drivers[i];
        }
    }
    return -1;
}