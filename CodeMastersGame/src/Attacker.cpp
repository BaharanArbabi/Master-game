#include "Attacker.h"

Attacker::Attacker(int x, int y) : Piece(x, y, "Attacker") {}

void Attacker::attack(Piece& target) {
    target.takeDamage(15);
}

void Attacker::powerStrike(Piece& target) {
    target.takeDamage(30);
}