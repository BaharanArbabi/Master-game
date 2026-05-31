#ifndef RANGED_H
#define RANGED_H

#include "Piece.h"

class Ranged : public Piece {
public:
    Ranged(int x, int y);
    void attack(Piece& target) override;
};

#endif