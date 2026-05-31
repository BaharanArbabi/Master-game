#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include "Piece.h"

class Board {
private:
    std::vector<std::vector<Piece*>> grid;

public:
    Board();
    void placePiece(Piece* piece, int x, int y);
    void printBoard() const;
    bool isValidMove(int x, int y) const;
    Piece* getPiece(int x, int y) const;
    void removePiece(int x, int y);
};

#endif