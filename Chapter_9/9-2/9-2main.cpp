#include "9-2.hpp"
#include <iostream>
#include <string>
#include <string_view>
#include <memory>

int main() {

    Person czel("Bill", "Gates");
    auto czuwak = std::make_unique<Person>("Steve", "Jobs");
    Person czelik { czel };

    auto result { czelik <=> czel };
    if (result < 0) {
        std::cout << "Lhs before rhs\n";
    } else if (result == 0) {
        std::cout << "Strings are equal!\n";
    } else {
        std::cout << "Rhs before lhs\n";
    }

    std::cout << std::boolalpha;
    std::cout << "czel == *czuwak is " << (czel == *czuwak) << "\n";
    std::cout << "czel != *czuwak is " << (czel != *czuwak) << "\n";
    std::cout << "czel > *czuwak is " << (czel > *czuwak) << "\n";
    std::cout << "czel < *czuwak is " << (czel < *czuwak) << "\n";
    std::cout << "czel >= *czuwak is " << (czel >= *czuwak) << "\n";
    std::cout << "czel <= *czuwak is " << (czel <= *czuwak) << "\n";

    return 0;
}