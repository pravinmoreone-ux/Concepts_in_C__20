//The requires method is more verbose than simply replacing typename, but it gives us some more options. For example, we can use boolean logic. In the below example, we allow our type to match one of two concepts, using a requires clause and the || operator:

#include <concepts>

template <typename T>
  requires std::integral<T> ||
           std::floating_point<T>
T Average(T x, T y) {
  return (x + y) / 2;
}

int main() {
  // This is fine
  Average(1, 2);
  Average(3.4, 5.3);

  // This is not
  Average("Hello", "World");
}
/*
error: 'Average': no matching overloaded function found
the associated constraints are not satisfied
the concept 'std::integral<const char*>' evaluated to false
the concept 'std::floating_point<const char*>' evaluated to false

 */