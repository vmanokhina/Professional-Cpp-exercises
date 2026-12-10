#include "8-4.hpp"
#include <iostream>
#include <string>
#include <string_view>
#include <memory>

int main() {

    Person czel("Bill", "Gates");
    std::cout << czel.getFirstName() << " " << czel.getLastName() << " " << czel.getInitials() << "\n";

    auto czuwak = std::make_unique<Person>("Steve", "Jobs");
    std::cout << czuwak->getFirstName() << " " << czuwak->getLastName() << "\n";

    Person phoneBook[3];

    *czuwak = *czuwak;
    *czuwak = czel;
    Person czelik { czel };

    return 0;
}