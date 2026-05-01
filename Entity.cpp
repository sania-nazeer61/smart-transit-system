#include "Entity.h"
#include <iostream>

// Static member  initialize  (Module 2 Requirement)
int Entity::s_nextId = 1000;

// Default Constructor
Entity::Entity() {
    m_id = s_nextId++;
    m_createdOn = CustomDate(28, 4, 2026); // Project current date
    m_updatedOn = m_createdOn;
}

// Parameterized Constructor
Entity::Entity(int id) {
    m_id = id;
    m_createdOn = CustomDate(28, 4, 2026);
    m_updatedOn = m_createdOn;
}

// Copy Constructor (Rule of Three)
Entity::Entity(const Entity& other) {
    m_id = other.m_id;
    m_createdOn = other.m_createdOn;
    m_updatedOn = other.m_updatedOn;
}

int Entity::getId() const {
    return m_id;
}

CustomDate Entity::getCreatedOn() const {
    return m_createdOn;
}

// Operator Overloading (Requirement 2.1)
bool Entity::operator==(const Entity& other) const {
    return m_id == other.m_id;
}

bool Entity::operator<(const Entity& other) const {
    return m_id < other.m_id;
}

// Stream Insertion Operator
std::ostream& operator<<(std::ostream& os, const Entity& e) {
    os << "Entity ID: " << e.m_id;
    return os;
}