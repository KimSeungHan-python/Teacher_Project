#pragma once
#include "Slime.h"
#include "Goblin.h"
#include "WildBoar.h"
class USpawnMonster
{
public:
	USpawnMonster();
	~USpawnMonster();
	

	void Spawn();
private:
	int WildBoarRandom;
	int GoblinRandom;
	int SlimeRandom;

	MSlime* Slimes;
	MGoblin* Goblins;
	MWildBoar* WildBoars;

	MSlime* Slime;
	MGoblin* Goblin;
	MWildBoar* WildBoar;
};

