#ifndef GEOCOORDINATE_H
#define GEOCOORDINATE_H

#include <iostream>

class GeoCoordinate {
private:
    double latitude;
    double longitude;

    bool isValid(double lat, double lon) const;

public:
    GeoCoordinate();
    GeoCoordinate(double lat, double lon);

    double getLatitude() const;
    double getLongitude() const;

    double distanceTo(const GeoCoordinate& other) const;

    bool operator==(const GeoCoordinate& other) const;
    bool operator!=(const GeoCoordinate& other) const;

    void print() const;

    friend std::ostream& operator<<(std::ostream& os, const GeoCoordinate& g);
};

#endif