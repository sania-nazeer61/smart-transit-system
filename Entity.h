#ifndef ENTITY_H
#define ENTITY_H

#include "CustomDate.h"
#include "CustomString.h"
#include <fstream>
#include <iostream>

// Module 2: Base class (Abstract)
class Entity {
protected:
    static int s_nextId;  // Har object ko unique ID dene ke liye
    int m_id;
    CustomDate m_createdOn;
    CustomDate m_updatedOn;

public:
    // Constructors (Requirement 2.1)
    Entity();
    explicit Entity(int id);
    Entity(const Entity& other);

    // --- VIRTUAL DESTRUCTOR (Requirement 3.2) ---
    // Iska hona lazmi hai taake Derived classes (Passenger) sahi se clean hon
    virtual ~Entity() {}

    // Pure Virtual Functions (Abstraction)
    virtual CustomString toString() const = 0;
    virtual CustomString getEntityType() const = 0;
    virtual void serialize(std::ofstream& out) const = 0;
    virtual void deserialize(std::ifstream& in) = 0;

    // Getters
    int getId() const;
    CustomDate getCreatedOn() const;

    // Operator Overloading (Requirement 2.1)
    bool operator==(const Entity& other) const;
    bool operator<(const Entity& other) const;

    // Stream Overloading
    friend std::ostream& operator<<(std::ostream& os, const Entity& e);
};

#endif