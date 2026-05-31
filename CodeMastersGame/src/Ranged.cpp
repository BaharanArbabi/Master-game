#include "Ranged.h"

Ranged::Ranged(int x, int y) : Piece(x, y, "Ranged") {}

void Ranged::attack(Piece& target) {
    target.takeDamage(20);
}