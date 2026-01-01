//
// Created by PravinMore on 01/01/2026.
//

We are free to combine the previous techniques as we see fit. Below, we use a constrained template parameter to specify requirements for the first type, and a requires statement to restrict the second type.

For the template to be eligible for a given function call, all the requirements need to be met. In this case, the first type must be integral, whilst the second must be either integral or floating point:

template <std::integral T1, typename T2>
  requires std::integral<T2> ||
    std::floating_point<T2>
void Function(T1x , T2 y){}