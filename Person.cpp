#include "Person.h"

Person::Person() {}

CustomString Person::getFullName() const {
    return m_firstName + CustomString(" ") + m_lastName;
}

int Person::getAge() const {
    return 2026 - m_dob.getYear();
}

CustomString Person::getEntityType() const {
    return CustomString("Person");
}