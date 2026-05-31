#ifndef ATTACKER_H
#define ATTACKER_H

#include "Piece.h"

class Attacker : public Piece {
public:
    Attacker(int x, int y);
    void attack(Piece& target) override;
    void powerStrike(Piece& target);
};

#endif