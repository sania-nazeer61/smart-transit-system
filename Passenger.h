#ifndef PASSENGER_H
#define PASSENGER_H

#include "Entity.h"
#include "CustomString.h"
#include "CustomDate.h"  // Module 4.1.2: Date integration

// Module 2: Inheritance (Passenger IS-A Entity)
class Passenger : public Entity {
private:
    CustomString m_name;
    CustomString m_phone;
    double m_latitude;
    double m_longitude;
    CustomDate m_regDate; // Registration Date member

public:
    // Default Constructor
    Passenger() : Entity(), m_latitude(0.0), m_longitude(0.0), m_regDate(28, 4, 2026) {}

    // Parameterized Constructor
    Passenger(CustomString name, CustomString phone, double lat, double lon, CustomDate date)
        : Entity(), m_name(name), m_phone(phone), m_latitude(lat), m_longitude(lon), m_regDate(date) {}

    // Entity class required virtual functions
    CustomString getEntityType() const override {
        return CustomString("Passenger");
    }

    CustomString toString() const override {
        return m_name;
    }

    // File Handling (Serialization)
    void serialize(std::ofstream& out) const override {
        out << m_id << "|"
            << m_name.c_str() << "|"
            << m_phone.c_str() << "|"
            << m_latitude << "|"
            << m_longitude << "|"
            << m_regDate.getDay() << "/" << m_regDate.getMonth() << "/" << m_regDate.getYear() << std::endl;
    }

    void deserialize(std::ifstream& in) override {
        // Implementation provided in Module 6 if needed
    }

    // Getters
    CustomString getName() const { return m_name; }
    CustomString getPhone() const { return m_phone; }
    CustomDate getRegDate() const { return m_regDate; }
};

#endif