#include "Player.h"
#include "Gold.h"
#include <iostream>

using namespace std;

APlayer::APlayer()
	:X(0), Y(0)
{
	TotalGold = new int;
}

APlayer::~APlayer()
{
	delete TotalGold;
}

void APlayer::Die()
{
	cout << "Player Die" << endl;
}

void APlayer::Attack()
{
	cout << "Player Attack" << endl;
}

int APlayer::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "Player Move: " << X << " " << Y << endl;
	return X, Y;
}

void APlayer::CollectGold(IGold Gold)
{
	*TotalGold += *(Gold.Price);
}
