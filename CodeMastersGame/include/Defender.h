#ifndef DEFENDER_H
#define DEFENDER_H

#include "Piece.h"

class Defender : public Piece {
public:
    Defender(int x, int y);
    void useAbility() override;
};

#endif