#include "GeoCoordinate.h"
#include <cmath>

GeoCoordinate::GeoCoordinate() {
    latitude = 0;
    longitude = 0;
}

GeoCoordinate::GeoCoordinate(double lat, double lon) {
    latitude = lat;
    longitude = lon;
}

double GeoCoordinate::getLatitude() const {
    return latitude;
}

double GeoCoordinate::getLongitude() const {
    return longitude;
}

bool GeoCoordinate::operator==(const GeoCoordinate& other) const {
    return latitude == other.latitude && longitude == other.longitude;
}

bool GeoCoordinate::operator!=(const GeoCoordinate& other) const {
    return !(*this == other);
}

void GeoCoordinate::print() const {
    std::cout << latitude << ", " << longitude << std::endl;
}