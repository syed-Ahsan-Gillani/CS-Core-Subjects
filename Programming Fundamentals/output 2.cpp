#include <iostream>

int main() {
    int a = 5; // You need to initialize 'a' to some value
    int sum = 0;

    for (int i = 0; i < 7; i++) {
        sum += a + i; // Accumulate the values instead of overwriting 'sum'
    }

    std::cout << "Sum = " << sum << std::endl;

    return 0;
}
