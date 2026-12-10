#include "8-4.hpp"
#include <string>
#include <string_view>
#include <iostream>
#include <format>

Person::Person() {
    std::cout << "Default constructor is called! Address: " << this << "\n";
}

Person::Person(std::string_view firstName, std::string_view lastName)
    : Person { firstName, lastName, generateInitials(firstName, lastName) }
{
    std::cout << "2-args constructor is called! Address: " << this << "\n";
}

Person::Person(std::string_view firstName, std::string_view lastName, std::string_view initials)
    : m_firstName { firstName }
    , m_lastName { lastName }
    , m_initials { initials }
{
    std::cout << "3-args constructor is called! Address: " << this << "\n";
}

void Person::setFirstName(std::string_view name) {
    m_firstName = name;
}

std::string_view Person::getFirstName() const {
    return m_firstName;
}

void Person::setLastName(std::string_view name) {
    m_lastName = name;
}

std::string_view Person::getLastName() const {
    return m_lastName;
}

void Person::setInitials(std::string_view initials) {
    m_initials = initials;
}

std::string_view Person::getInitials() const {
    return m_initials;
}

std::string Person::generateInitials(std::string_view firstName, std::string_view lastName) {
    if (!firstName.empty() && !lastName.empty()) {
        return std::format("{}{}", firstName[0], lastName[0]);
    } else {
        return "";
    }
}