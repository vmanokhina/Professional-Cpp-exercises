#include "Manager.hpp"
#include <string>
#include <string_view>
using namespace HR;

Manager::Manager(std::string_view firstName, std::string_view lastName, int ID, std::string_view department)
    : Employee(firstName, lastName, ID)
    , m_department { department }
    {}

Manager::Manager(const Employee& src, std::string department) 
    : Employee(src)
    , m_department { std::move(department) }
    {}

void Manager::setDepartment(std::string_view department) {
    m_department = department;
}

std::string_view Manager::getDepartment() const {
    return m_department;
}

std::string Manager::toString() const {
    return Employee::toString() + ", role: Manager, department: " + m_department;
}