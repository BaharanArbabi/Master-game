#include "Piece.h"
#include <iostream>

Piece::Piece(int x, int y, std::string type) : x(x), y(y), health(100), type(type) {}

void Piece::move(int newX, int newY) {
    x = newX;
    y = newY;
}

void Piece::attack(Piece& target) {
    target.takeDamage(10);
}

void Piece::useAbility() {
    std::cout << "No special ability for this piece." << std::endl;
}

void Piece::takeDamage(int damage) {
    health -= damage;
    if (health <= 0) {
        std::cout << type << " has been defeated!" << std::endl;
    }
}

std::string Piece::getType() const {
    return type;
}

int Piece::getX() const {
    return x;
}

int Piece::getY() const {
    return y;
}

int Piece::getHealth() const {
    return health;
}