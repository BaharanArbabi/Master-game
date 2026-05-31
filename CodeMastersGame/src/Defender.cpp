#include "Defender.h"
#include <iostream>

Defender::Defender(int x, int y) : Piece(x, y, "Defender") {}

void Defender::useAbility() {
    std::cout << "Defender activated Shield Wall!" << std::endl;
}