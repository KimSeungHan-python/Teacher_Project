#include "SpawnMonster.h"
#include <random>

USpawnMonster::USpawnMonster()
{
	srand((unsigned int)time(NULL));
	WildBoarRandom = (rand() % 10) + 1;
	GoblinRandom = (rand() % 10) + 1;
	SlimeRandom = (rand() % 10) + 1;

	Slimes = new MSlime[SlimeRandom];
	Goblins = new MGoblin[GoblinRandom];
	WildBoars = new MWildBoar[WildBoarRandom];
}

USpawnMonster::~USpawnMonster()
{
	delete[] Slimes;
	delete[] Goblins;
	delete[] WildBoars;
}

void USpawnMonster::Spawn()
{
	for (int i = 0; i < SlimeRandom; i++)
	{
		Slimes[i].Move(i, i + 1);
	}

	for (int i = 0; i < GoblinRandom; i++)
	{
		Goblins[i].Move(i, i + 1);
	}

	for (int i = 0; i < WildBoarRandom; i++)
	{
		WildBoars[i].Move(i, i + 1);
	}
}
