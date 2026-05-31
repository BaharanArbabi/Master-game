#include "Board.h"
#include <iostream>

Board::Board() {
    grid.resize(8, std::vector<Piece*>(8, nullptr));
}

void Board::placePiece(Piece* piece, int x, int y) {
    grid[x][y] = piece;
}

void Board::printBoard() const {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (grid[i][j]) {
                std::cout << grid[i][j]->getType()[0] << " ";
            } else {
                std::cout << ". ";
            }
        }
        std::cout << std::endl;
    }
}

bool Board::isValidMove(int x, int y) const {
    return x >= 0 && x < 8 && y >= 0 && y < 8;
}

Piece* Board::getPiece(int x, int y) const {
    return grid[x][y];
}

void Board::removePiece(int x, int y) {
    grid[x][y] = nullptr;
}