#ifndef PIECE_H
#define PIECE_H

#include <string>

class Piece {
protected:
    int x, y;
    int health;
    std::string type;

public:
    Piece(int x, int y, std::string type);
    virtual void move(int newX, int newY);
    virtual void attack(Piece& target);
    virtual void useAbility();
    void takeDamage(int damage);
    std::string getType() const;
    int getX() const;
    int getY() const;
    int getHealth() const;
};

#endif