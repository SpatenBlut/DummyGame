#include "GameLoop.h"

Player p;
Fruit f;

void update() {
    Velocity(p);
    PlayerInteraction(p);
    PlayerMovement(p);
    PlayerEatFruit(p, f);
}

void render() {

        for (int y = 0; y < HEIGHT; y++) {
            for (int x = 0; x < WIDTH; x++) {

                if (grid[y][x] == 1) {
                    std::cout << "#";
                }
                else if (y == p.Position.y && x == p.Position.x) {
                    std::cout << "@";
                }
                else if (y == f.Position.y && x == f.Position.x) {
                    std::cout << "+";
                }
                else {
                    std::cout << " ";
                }
            }
            std::cout << std::endl;
        }

        std::cout << "Size: " << p.Size << "\n" << "lastbuttonpresed: " << p.LastButtonPressed << "\n" << "speed: " << p.Speed << "\n" << "fruit x/y: " << f.Position.x << " " << f.Position.y;

        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), { 0, 0 }); // same as system("cls") but cleaner
}