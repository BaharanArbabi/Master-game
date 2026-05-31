#include "Master.h"
#include <iostream>
#include <cmath>

Master::Master(int x, int y) : Piece(x, y, "Master") {}

void Master::move(int newX, int newY) {
    if (abs(newX - x) <= 1 && abs(newY - y) <= 1) {
        Piece::move(newX, newY);
    } else {
        std::cout << "Invalid move for Master." << std::endl;
    }
}