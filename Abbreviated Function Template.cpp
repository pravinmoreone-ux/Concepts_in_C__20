//
// Created by PravinMore on 01/01/2026.
//

We can constrain these parameters using concepts too. We insert the concept before the auto type:

#include <concepts>

auto Average(std::integral auto x,
             std::integral auto y) {
    return (x + y) / 2;
}

int main() {
    // This is fine
    Average(1, 2);

    // This is not
    Average(1.0, 2.0);
}
error: 'Average': no matching overloaded function found
the concept 'std::integral<double>' evaluated to false
the constraint was not satisfied