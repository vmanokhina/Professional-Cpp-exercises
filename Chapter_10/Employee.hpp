#pragma once
#include "Person.hpp"
#include <string>
#include <string_view>

namespace HR {
    class Employee : public Person {
        public:
            Employee(std::string_view firstName, std::string_view lastName, int ID);

            int getID() const;

            std::string toString() const override;

        private:
            const int m_ID;
    };
}