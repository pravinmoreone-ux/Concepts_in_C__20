//
// Created by PravinMore on 01/01/2026.
//

When creating function templates, we have the option of using a requires statement in a slightly different way. It can be placed between the function signature and the function body, like this:

template <typename T>
T Average(T x, T y)
  requires std::integral<T>
{
    return (x + y) / 2;
}

