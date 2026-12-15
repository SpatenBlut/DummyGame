#pragma once
#include <Windows.h>
#include <cstdlib>

#include "GameLoop.h"
inline bool movementCheck = true;


struct Vec2 {
	int x = 1;
	int y = 1;
};

struct Player {
	int Speed = 10;
	int Size = 0;
	// used for attacks
	int LastButtonPressed; // 0 = W, 1 = S, 2 = A, 3 = D 
	bool AttackStatus;
	Vec2 Position;
};

struct Fruit {
	Vec2 Position;
};

void TakeDamage(Player& p, int amount);
void Attack();
bool CheckPos(int FuturPlayerPosX, int FuturPlayerPosY);
void PlayerInteraction(Player& p);
void PlayerMovement(Player& p);
void Velocity(Player& p);
void PlayerEatFruit(Player& p, Fruit& f);