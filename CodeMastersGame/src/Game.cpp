#include "Game.h"
#include "Master.h"
#include "Attacker.h"
#include "Ranged.h"
#include <iostream>

Game::Game() : turn(0), gameOver(false) {
    board.placePiece(new Master(0, 0), 0, 0);
    board.placePiece(new Attacker(0, 3), 0, 3);
    board.placePiece(new Ranged(0, 6), 0, 6);
}

void Game::start() {
    while (!gameOver) {
        std::cout << "Turn " << turn + 1 << std::endl;
        board.printBoard();
        executeTurn();
        turn++;
        if (turn >= 30) {
            std::cout << "Game over! It's a draw." << std::endl;
            gameOver = true;
        }
    }
}

void Game::executeTurn() {
    int x, y, newX, newY;
    std::cout << "Enter piece coordinates (x y): ";
    std::cin >> x >> y;
    Piece* piece = board.getPiece(x, y);
    if (!piece) {
        std::cout << "No piece at this position." << std::endl;
        return;
    }

    std::cout << "Enter new coordinates (x y): ";
    std::cin >> newX >> newY;
    if (!board.isValidMove(newX, newY)) {
        std::cout << "Invalid move." << std::endl;
        return;
    }

    piece->move(newX, newY);
    board.placePiece(piece, newX, newY);
    board.removePiece(x, y);

    std::cout << "Enter target coordinates to attack (x y): ";
    std::cin >> x >> y;
    Piece* target = board.getPiece(x, y);
    if (target) {
        piece->attack(*target);
        if (target->getHealth() <= 0) {
            board.removePiece(x, y);
            if (target->getType() == "Master") {
                std::cout << "Master defeated! Game over." << std::endl;
                gameOver = true;
            }
        }
    } else {
        std::cout << "No target at this position." << std::endl;
    }
}