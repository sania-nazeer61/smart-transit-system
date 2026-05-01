#include "CustomDate.h"

CustomDate::CustomDate() {
    day = 1;
    month = 1;
    year = 2000;
}

CustomDate::CustomDate(int d, int m, int y) {
    if (!isValidDate(d, m, y)) {
        std::cout << "Invalid Date! Setting default.\n";
        day = 1; month = 1; year = 2000;
    } else {
        day = d;
        month = m;
        year = y;
    }
}
bool CustomDate::isValidDate(int d, int m, int /*y*/)  const {
    if (m < 1 || m > 12) return false;
    if (d < 1 || d > 31) return false;
    return true;
}

int CustomDate::getDay() const { return day; }
int CustomDate::getMonth() const { return month; }
int CustomDate::getYear() const { return year; }

CustomDate CustomDate::operator+(int days) const {
    CustomDate temp = *this;
    temp.day += days;
    return temp; // (simple version for assignment)
}

int CustomDate::operator-(const CustomDate& other) const {
    return (year - other.year) * 365 + (month - other.month) * 30 + (day - other.day);
}

bool CustomDate::operator==(const CustomDate& other) const {
    return day == other.day && month == other.month && year == other.year;
}

bool CustomDate::operator<(const CustomDate& other) const {
    if (year != other.year) return year < other.year;
    if (month != other.month) return month < other.month;
    return day < other.day;
}

void CustomDate::print() const {
    std::cout << day << "/" << month << "/" << year << std::endl;
}

std::ostream& operator<<(std::ostream& os, const CustomDate& d) {
    os << d.day << "/" << d.month << "/" << d.year;
    return os;
}