#ifndef MASTER_H
#define MASTER_H

#include "Piece.h"

class Master : public Piece {
public:
    Master(int x, int y);
    void move(int newX, int newY) override;
};

#endif