#include "Employee.hpp"
#include <string>
#include <string_view>
using namespace HR;

Employee::Employee(std::string_view firstName, std::string_view lastName, int ID)
    : Person(firstName, lastName)
    , m_ID { ID }
    {}

int Employee::getID() const {
    return m_ID;
}

std::string Employee::toString() const {
    return "Employee: " + Person::toString() + ", ID: " + std::to_string(m_ID);
}