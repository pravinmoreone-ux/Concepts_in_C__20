//
// Created by PravinMore on 01/01/2026.
//

#include <iostream>
#include <concepts>

int main() {
    if constexpr (std::integral<int>) {
        std::cout << "int is an integral";
    }

    if constexpr (!std::integral<float>) {
        std::cout << "\nfloat isn't";
    }
}