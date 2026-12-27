#include "Manager.hpp"
#include "Director.hpp"
#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <memory>
using namespace HR;

int main() {

    Person czel("Bill", "Gates");
    std::cout << czel.toString() << "\n";

    auto emp = std::make_shared<Employee>("Steve", "Jobs", 1000);
    auto manager = std::make_shared<Manager>("Jakub", "Kowalski", 2000, "Finance");
    auto director = std::make_shared<Director>("Elon", "Musk", 3000, 400000.0f);

    std::vector<std::shared_ptr<Person>> employees { emp, manager, director };
    for (const auto& i : employees) {
        std::cout << i->toString() << "\n";
    }

    auto newDirector = std::make_shared<Director>(*manager, 60000.0f);
    auto newManager = std::make_shared<Manager>(*emp, "Cybersecurity");

    employees[0] = newManager;
    employees[1] = newDirector;

    for (const auto& i : employees) {
        std::cout <<  i->toString() << "\n";
    }

    return 0;
}