#ifndef CUSTOMSTRING_H
#define CUSTOMSTRING_H

#include <iostream>

class CustomString {
private:
    char* data;
    int length;

public:
    CustomString();
    CustomString(const char* str);
    CustomString(const CustomString& other);
    CustomString(CustomString&& other) noexcept;
    ~CustomString();

    CustomString& operator=(const CustomString& other);
    CustomString& operator=(CustomString&& other) noexcept;

    CustomString operator+(const CustomString& other) const;
    CustomString& operator+=(const CustomString& other);

    bool operator==(const CustomString& other) const;

    int size() const;
    const char* c_str() const;

    friend std::ostream& operator<<(std::ostream& os, const CustomString& str);
};

#endif