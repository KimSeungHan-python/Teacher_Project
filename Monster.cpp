#include "Monster.h"
#include "Gold.h"
#include "Player.h"
#include <iostream>

using namespace std;
AMonster::AMonster()
{
	Gold = new IGold;
	Player = new APlayer;
}

AMonster::~AMonster()
{
	delete Gold;
	delete Player;
}

void AMonster::Die()
{
	Player->CollectGold(*Gold);
	cout << "Monster Die" << endl;
}

void AMonster::Attack()
{
	cout << "Monster Attack" << endl;
}

int AMonster::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "Monseter Move: " << X << " " << Y << endl;
	return X, Y;
}

IGold AMonster::DropGold(IGold gold)
{
	Gold = &gold;
	return *Gold;
}
