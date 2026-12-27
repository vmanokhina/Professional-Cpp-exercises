#include "Director.hpp"
#include "Manager.hpp"
#include <string>
#include <string_view>
using namespace HR;

Director::Director(std::string_view firstName, std::string_view lastName, int ID, float budget) 
    : Employee(firstName, lastName, ID)
    , m_budget { budget }
    {}

Director::Director(const Manager& src, float budget) 
    : Employee(src)
    , m_budget { budget }
    {}

void Director::setBudget(float budget) {
    m_budget = budget;
}

float Director::getBudget() const {
    return m_budget;
}

std::string Director::toString() const {
    return Employee::toString() + ", role: Director, project budget: " + std::to_string(m_budget);
}