//
// Created by PravinMore on 01/01/2026.
//

#include <concepts>

class Player {};
class Monster {};
class Goblin : public Monster {};
class Rock {};

template <typename T>
  requires std::is_base_of_v<Player, T> ||
           std::is_base_of_v<Monster, T>
void Function(T Character) {}

int main() {
    // This is fine
    Function(Player{});
    Function(Monster{});
    Function(Goblin{});

    // This is not
    Function(Rock{});
}
error: 'Function': no matching overloaded function found
the associated constraints are not satisfied