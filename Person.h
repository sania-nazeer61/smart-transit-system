#ifndef PERSON_H
#define PERSON_H

#include "Entity.h"

class Person : public Entity {
protected:
    CustomString m_firstName;
    CustomString m_lastName;
    CustomString m_cnic;
    CustomDate m_dob;

public:
    Person();

    CustomString getFullName() const;
    int getAge() const;

    CustomString getEntityType() const override;
};

#endif