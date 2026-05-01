#ifndef TRANSITEXCEPTION_H
#define TRANSITEXCEPTION_H

#include <exception>
#include <string>

// Module 8: Exception Handling Class
class TransitException : public std::exception {
private:
    std::string message;
public:
    TransitException(const std::string& msg) : message(msg) {}

    //  return the  message of Exception
    const char* what() const noexcept override {
        return message.c_str();
    }
};

#endif