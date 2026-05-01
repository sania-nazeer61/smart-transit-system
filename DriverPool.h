#pragma once

class DriverPool {
private:
    int drivers[5];
    bool isBusy[5];

public:
    DriverPool();

    int getAvailableDriver();
};