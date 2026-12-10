#include "8-123.hpp"
#include <string>
#include <string_view>
#include <iostream>

Person::Person() {
    std::cout << "Default constructor is called! Address: " << this << "\n";
}

Person::Person(std::string_view firstName, std::string_view lastName)
    : m_firstName {firstName}
    , m_lastName {lastName}
{
    std::cout << "Constructor is called! Address: " << this << "\n";
}

Person::Person(const Person& src)
    : m_firstName {src.m_firstName}
    , m_lastName {src.m_lastName}
{
    std::cout << "Copy constructor is called! Address: " << this << "\n";
}

Person& Person::operator=(const Person& rhs) {
    if (this == &rhs) {
        std::cout << "This is the same object!" << "\n";
        return *this;
    }
    m_firstName = rhs.m_firstName;
    m_lastName = rhs.m_lastName;
    return *this;
}

Person::~Person() {
    m_firstName.clear();
    m_lastName.clear();
    std::cout << "Destructor is called!" << std::endl;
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