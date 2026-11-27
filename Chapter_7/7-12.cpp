#include <iostream>
#include <vector>

int main() {
    const size_t numOfElements { 10 };
    std::vector<int> vec;

    for (int i { 0 }; i < numOfElements; ++i) {
        vec.push_back(i);
    }

    vec.push_back(99);

    for (const auto& i : vec) {
        std::cout << vec[i] << " ";
    }
    std::cout << "\n";

    return 0;
}