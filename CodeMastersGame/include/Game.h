#ifndef GAME_H
#define GAME_H

#include "Board.h"

class Game {
private:
    Board board;
    int turn;
    bool gameOver;

public:
    Game();
    void start();
    void executeTurn();
};

#endif