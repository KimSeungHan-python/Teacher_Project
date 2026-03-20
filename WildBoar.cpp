#include "WildBoar.h"
#include "Gold.h"
#include "Player.h"
#include <iostream>

using namespace std;

MWildBoar::MWildBoar()
{

}

MWildBoar::~MWildBoar()
{

}

void MWildBoar::Die()
{
	Player->CollectGold(*Gold);
	cout << "WildBoar Die" << endl;
}

void MWildBoar::Attack()
{
	cout << "WildBoar Attack" << endl;
}

int MWildBoar::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "WildBoar Move: " << X << " " << Y << endl;
	return X, Y;
}

IGold MWildBoar::DropGold(IGold gold)
{
	Gold = &gold;
	return *Gold;
}
