#include <iostream>
#include "../include/gcd.h"


int main() {
    int a, b;
    std::cout << "first number: ";
    std::cin >> a;
    std::cout << "second number: ";
    std::cin >> b;
    int res = gcd(a, b);
    std::cout << res;
    return 0;
}