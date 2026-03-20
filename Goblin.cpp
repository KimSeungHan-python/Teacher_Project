#include "Goblin.h"
#include "Gold.h"
#include "Player.h"
#include <iostream>

using namespace std;

MGoblin::MGoblin()
{

}

MGoblin::~MGoblin()
{

}

void MGoblin::Die()
{
	Player->CollectGold(*Gold);
	cout << "WildBoar Die" << endl;
}

void MGoblin::Attack()
{
	cout << "WildBoar Attack" << endl;
}

int MGoblin::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "Goblin Move: " << X << " " << Y << endl;
	return X, Y;
}

IGold MGoblin::DropGold(IGold gold)
{
	Gold = &gold;
	return *Gold;
}
