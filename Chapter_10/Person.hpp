#pragma once
#include <string>
#include <string_view>

namespace HR {
    class Person {
        public:
            virtual ~Person() = default;

            Person() = default;
            Person(std::string_view firstName, std::string_view lastName);
            Person(std::string_view firstName, std::string_view lastName, std::string_view initials);

            Person(const Person& src) = default;
            Person& operator=(const Person& rhs) = default;
            Person(Person&& src) noexcept = default;
            Person& operator=(Person&& rhs) noexcept = default;

            void setFirstName(std::string_view name);
            std::string_view getFirstName() const;

            void setLastName(std::string_view name);
            std::string_view getLastName() const;

            void setInitials(std::string_view initials);
            std::string_view getInitials() const;

            virtual std::string toString() const;

        private:
            static std::string generateInitials(std::string_view firstName, std::string_view lastName);

            std::string m_firstName;
            std::string m_lastName;
            std::string m_initials;
    };
}