#pragma once
#include <string>
#include <string_view>

class Person {
    public:
        Person();
        Person(std::string firstName, std::string lastName);

        Person(const Person& src);
        Person& operator=(const Person& rhs);

        friend void swap(Person& first, Person& second) noexcept;

        Person(Person&& src) noexcept;
        Person& operator=(Person&& rhs) noexcept;

        ~Person();

        void setFirstName(std::string name);
        [[nodiscard]] std::string_view getFirstName() const;

        void setLastName(std::string name);
        [[nodiscard]] std::string_view getLastName() const;

    private:
        std::string m_firstName;
        std::string m_lastName;
};

void swap(Person& first, Person& second) noexcept;