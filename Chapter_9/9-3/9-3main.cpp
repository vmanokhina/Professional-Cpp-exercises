#include "9-3.hpp"
#include <iostream>
#include <memory>

int main() {

    Person czel("Bill", "Gates");
    auto czuwak = std::make_unique<Person>("Steve", "Jobs");
    Person czelik { czel };

    std::cout << std::boolalpha;
    std::cout << "czel == *czuwak is " << (czel == *czuwak) << "\n";
    std::cout << "czel != *czuwak is " << (czel != *czuwak) << "\n";
    std::cout << "czel > *czuwak is " << (czel > *czuwak) << "\n";
    std::cout << "czel < *czuwak is " << (czel < *czuwak) << "\n";
    std::cout << "czel >= *czuwak is " << (czel >= *czuwak) << "\n";
    std::cout << "czel <= *czuwak is " << (czel <= *czuwak) << "\n";

    return 0;
}