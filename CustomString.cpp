#include "CustomString.h"
#include <cstring>

CustomString::CustomString() {
    data = new char[1];
    data[0] = '\0';
    length = 0;
}

CustomString::CustomString(const char* str) {
    if (!str) str = "";
    length = strlen(str);
    data = new char[length + 1];
    strcpy(data, str);
}

CustomString::CustomString(const CustomString& other) {
    length = other.length;
    data = new char[length + 1];
    strcpy(data, other.data);
}

CustomString::CustomString(CustomString&& other) noexcept {
    data = other.data;
    length = other.length;
    other.data = nullptr;
    other.length = 0;
}

CustomString::~CustomString() {
    delete[] data;
}

CustomString& CustomString::operator=(const CustomString& other) {
    if (this == &other) return *this;

    delete[] data;
    length = other.length;
    data = new char[length + 1];
    strcpy(data, other.data);

    return *this;
}

CustomString& CustomString::operator=(CustomString&& other) noexcept {
    if (this == &other) return *this;

    delete[] data;
    data = other.data;
    length = other.length;

    other.data = nullptr;
    other.length = 0;

    return *this;
}

CustomString CustomString::operator+(const CustomString& other) const {
    char* temp = new char[length + other.length + 1];
    strcpy(temp, data);
    strcat(temp, other.data);

    CustomString result(temp);
    delete[] temp;

    return result;
}

CustomString& CustomString::operator+=(const CustomString& other) {
    *this = *this + other;
    return *this;
}

bool CustomString::operator==(const CustomString& other) const {
    return strcmp(data, other.data) == 0;
}

int CustomString::size() const {
    return length;
}

const char* CustomString::c_str() const {
    return data;
}

std::ostream& operator<<(std::ostream& os, const CustomString& str) {
    os << str.data;
    return os;
}