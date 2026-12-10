#pragma once
#include <string>
#include <string_view>

class Person {
    public:
        Person();
        Person(std::string_view firstName, std::string_view lastName);

        Person(const Person& src);
        Person& operator=(const Person& rhs); // right-hand side

        ~Person();

        void setFirstName(std::string_view name);
        std::string_view getFirstName() const;

        void setLastName(std::string_view name);
        std::string_view getLastName() const;

    private:
        std::string m_firstName;
        std::string m_lastName;
};