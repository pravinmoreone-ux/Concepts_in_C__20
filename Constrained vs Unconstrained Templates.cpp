//
// Created by PravinMore on 01/01/2026.
//

#include <concepts>
#include <iostream>

template <std::integral T>
T Average(T x, T y) {
    std::cout << "Using integral function\n";
    return (x + y) / 2;
}

template <typename T>
T Average(T x, T y) {
    std::cout << "Using generic function";
    return (x + y) / 2;
}

int main() {
    Average(1, 2);
    Average(1.5, 2.2);
}