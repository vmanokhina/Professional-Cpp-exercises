#pragma once
#include "Employee.hpp"
#include <string>
#include <string_view>

namespace HR {
    class Manager;
    
    class Director final : public Employee {
        public:
            Director(std::string_view firstName, std::string_view lastName, int ID, float budget);
            Director(const Manager& src, float budget = 0.0f);

            void setBudget(float budget);
            float getBudget() const;

            std::string toString() const override;

        private:
            float m_budget { 0 };
    };
}