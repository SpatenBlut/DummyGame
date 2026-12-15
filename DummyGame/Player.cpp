#include "Player.h"

bool CheckPos(int FuturPlayerPosX, int FuturPlayerPosY) {
    if (grid[FuturPlayerPosY][FuturPlayerPosX] == 0) {
        return true;
    }
    else {
        return false;
    }
}


int LastSize = 0;

void Velocity(Player& p) {
    if (p.Size > LastSize) {
        LastSize = p.Size;
        p.Speed = p.Speed - p.Size / 4;
    }
}

void RandomFruitPosition(Fruit& f) {
    f.Position.x = rand() % (WIDTH - 2) + 1;
    f.Position.y = rand() % (HEIGHT - 2) + 1;
}

void PlayerEatFruit(Player& p, Fruit& f) {
    if (p.Position.x == f.Position.x && p.Position.y == f.Position.y) {
        p.Size++;
        RandomFruitPosition(f);
    }
}

void PlayerInteraction(Player& p) {
    if (GetAsyncKeyState('W') & 0x8000) {
        if (CheckPos(p.Position.x, p.Position.y - 1)) {
            //p.Position.y -= 1;
            p.LastButtonPressed = 0;
        }
    }
    if (GetAsyncKeyState('S') & 0x8000) {
        if (CheckPos(p.Position.x, p.Position.y + 1)) {
            //p.Position.y += 1;
            p.LastButtonPressed = 1;
        }
    }
    if (GetAsyncKeyState('A') & 0x8000) {
        if (CheckPos(p.Position.x - 1, p.Position.y)) {
            //p.Position.x -= 1;
            p.LastButtonPressed = 2;
        }
    }
    if (GetAsyncKeyState('D') & 0x8000) {
        if (CheckPos(p.Position.x + 1, p.Position.y)) {
            //p.Position.x += 1;
            p.LastButtonPressed = 3;
        }
    }
}

void PlayerMovement(Player& p) {
    if (SpeedCountY >= p.Speed) {
        if (movementCheck) {
            switch (p.LastButtonPressed) {
            case 0:
                if (CheckPos(p.Position.x, p.Position.y - 1)) {
                    p.Position.y -= 1;
                }
                break;
            case 1:
                if (CheckPos(p.Position.x, p.Position.y + 1)) {
                    p.Position.y += 1;
                }
                break;
            }
        }
        SpeedCountY = 0;
    }
    if (SpeedCountX >= p.Speed / 2) {
        if (movementCheck) {
            switch (p.LastButtonPressed) {
            case 2:
                if (CheckPos(p.Position.x - 1, p.Position.y)) {
                    p.Position.x -= 1;
                }
                break;
            case 3:
                if (CheckPos(p.Position.x + 1, p.Position.y)) {
                    p.Position.x += 1;
                }
                break;
            }
        }
        SpeedCountX = 0;
    }

}