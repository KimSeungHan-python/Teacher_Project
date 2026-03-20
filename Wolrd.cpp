#include "Wolrd.h"
#include "Player.h"
#include "Slime.h"
#include "Goblin.h"
#include "WildBoar.h"
#include <iostream>

using namespace std;

UWolrd::UWolrd()
	: PlayerCount(0), GoblinCount(0), SlimeCount(0)
	, WildBoarCount(0), Player(nullptr), Slimes(nullptr),
	WildBoars(nullptr), Goblins(nullptr)
{
	// 포인터는 nullptr로 초기화 하거나 아예안함.
	X = 1;
	Y = 1;
}

UWolrd::~UWolrd()
{
	delete Player;
	delete []Slimes;
	delete []WildBoars;
	delete []Goblins;
}

void UWolrd::GetActorLocation()
{
	cout << X << " " << Y << endl;
}

void UWolrd::SetActorLocation(int X, int Y)
{
	X = X;
	Y = Y;
}
