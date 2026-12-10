#include <iostream>
#define OFFSET 10

int add(int a, int b) {
    return a + b + OFFSET;
}

int main() {
    std::cout << add(3, 4) << "\n";
    return 0;
}
