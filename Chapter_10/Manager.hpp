#pragma once
#include "Employee.hpp"
#include <string>
#include <string_view>

namespace HR {
    class Manager final : public Employee {
        public:
            Manager(std::string_view firstName, std::string_view lastName, int ID, std::string_view department);
            Manager(const Employee& src, std::string department);

            void setDepartment(std::string_view department);
            std::string_view getDepartment() const;

            std::string toString() const override;

        private:
            std::string m_department;
    };
}