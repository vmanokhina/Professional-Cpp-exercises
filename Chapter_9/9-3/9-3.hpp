#pragma once
#include <string>
#include <string_view>

class Person {
    public:
        Person() = default;
        Person(std::string_view firstName, std::string_view lastName);
        Person(std::string_view firstName, std::string_view lastName, std::string_view initials);

        [[nodiscard]] bool operator==(const Person& rhs) const = default;
        [[nodiscard]] bool operator!=(const Person& rhs) const = default;
        [[nodiscard]] bool operator>(const Person& rhs) const;
        [[nodiscard]] bool operator<(const Person& rhs) const;
        [[nodiscard]] bool operator>=(const Person& rhs) const;
        [[nodiscard]] bool operator<=(const Person& rhs) const;

        void setFirstName(std::string_view name);
        std::string_view getFirstName() const;

        void setLastName(std::string_view name);
        std::string_view getLastName() const;

        void setInitials(std::string_view initials);
        std::string_view getInitials() const;

    private:
        static std::string generateInitials(std::string_view firstName, std::string_view lastName);

        std::string m_firstName;
        std::string m_lastName;
        std::string m_initials;
};