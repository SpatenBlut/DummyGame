#include <iostream>
#include <Windows.h>
#include "GameLoop.h"
#include "Player.h"

int main()
{
    std::cout << "Press W to start Game";

    while (true) {   
        
        if (GetAsyncKeyState('W') & 0x8000) {
            break;
        }

        Sleep(100);
    }
    system("cls");

    //game loop
    using clock = std::chrono::steady_clock;
    constexpr auto TICK = std::chrono::milliseconds(10);

    auto nextTick = clock::now();

	while (true) {

		update();
		render();
        
        nextTick += TICK;
        // for player speed count
        SpeedCountY++;
        SpeedCountX++;

        std::this_thread::sleep_until(nextTick);

	}
}