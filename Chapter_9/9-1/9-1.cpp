#include "9-1.hpp"
#include <string>
#include <string_view>
#include <utility>
#include <iostream>

Person::Person() {
    std::cout << "Default constructor is called! Address: " << this << "\n";
}

Person::Person(std::string firstName, std::string lastName)
    : m_firstName { std::move(firstName) }
    , m_lastName { std::move(lastName) }
{
    std::cout << "Constructor is called! Address: " << this << "\n";
}

Person::Person(const Person& src)
    : m_firstName { src.m_firstName }
    , m_lastName { src.m_lastName }
{
    std::cout << "Copy constructor is called! Address: " << this << "\n";
}

Person& Person::operator=(const Person& rhs) {
    Person temp { rhs };
    swap(*this, temp);
    std::cout << "Copy assignment operator is called!" << "\n";
    return *this;
}

Person::Person(Person&& src) noexcept {
    swap(*this, src);
    std::cout << "Move constructor is called!" << "\n";
}

Person& Person::operator=(Person&& rhs) noexcept {
    swap(*this, rhs);
    std::cout << "Move assignment operator is called!" << "\n";
    return *this;
}

void swap(Person& first, Person& second) noexcept {
    std::swap(first.m_firstName, second.m_firstName);
    std::swap(first.m_lastName, second.m_lastName);
}

Person::~Person() {
    m_firstName.clear();
    m_lastName.clear();
    std::cout << "Destructor is called!" << std::endl;
}

void Person::setFirstName(std::string name) {
    m_firstName = std::move(name);
}

std::string_view Person::getFirstName() const {
    return m_firstName;
}

void Person::setLastName(std::string name) {
    m_lastName = std::move(name);
}

std::string_view Person::getLastName() const {
    return m_lastName;
}