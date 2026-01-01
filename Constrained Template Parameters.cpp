//
// Created by PravinMore on 01/01/2026.
//

#include <concepts>

template <std::integral T>
T Average(T x, T y) {
    return (x + y) / 2;
}

int main() {
    // This is fine
    Average(1, 2);

    // This is not
    Average(1.5, 2.2);
}

/*
 *
*error: 'Average': no matching overloaded function found
could be 'T Average(T,T)' but the associated constraints are not satisfied
the concept 'std::integral<double>' evaluated to false

    */