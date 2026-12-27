#include "9-1.hpp"
#include <iostream>
#include <string>
#include <string_view>
#include <memory>

int main() {

    Person czel("Bill", "Gates");
    std::cout << czel.getFirstName() << " " << czel.getLastName() << "\n";

    auto czuwak = std::make_unique<Person>("Steve", "Jobs");
    std::cout << czuwak->getFirstName() << " " << czuwak->getLastName() << "\n";

    Person czelik { std::move(czel) };
    czelik = std::move(*czuwak);

    czel = czelik;

    czelik.getFirstName();

    return 0;
}