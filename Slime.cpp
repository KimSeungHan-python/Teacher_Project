#include "Slime.h"
#include "Player.h"
#include "Gold.h"
#include <iostream>

using namespace std;

MSlime::MSlime()
{

}

MSlime::~MSlime()
{

}

void MSlime::Die()
{
	Player->CollectGold(*Gold);
	cout << "MSlime Die" << endl;
}

void MSlime::Attack()
{
	cout << "Slime Attack" << endl;
}

int MSlime::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "Slime Move: " << X << " " << Y << endl;
	return X, Y;
}

IGold MSlime::DropGold(IGold gold)
{
	Gold = &gold;
	return *Gold;
}
