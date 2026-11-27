#include <iostream>
#include <string>

void fillWithM(std::string &text) {
    for (char &i : text) {
        i = 'm';
    }
}

int main() {

    std::string text { "Hello world!" };
    fillWithM(text);
    std::cout << text << "\n";

    return 0;
}