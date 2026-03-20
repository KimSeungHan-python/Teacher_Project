#include <iostream>
#include "Engine.h"
#include "Wolrd.h"
#include "Player.h"
#include "Slime.h"
#include "Goblin.h"
#include "WildBoar.h"
#include "SpawnMonster.h"
#include <vector>
//#include "Actor.h"

using namespace std;

int main()
{
	vector<AActor*> Actors;


	Actors.push_back(new MSlime());
	Actors.push_back(new MWildBoar());
	Actors.push_back(new MGoblin());
	Actors.push_back(new APlayer());


	Actors[0] = new MSlime();
	Actors[1] = new MSlime();
	Actors[2] = new MGoblin();
	Actors[3] = new APlayer();

	//모든 액터 이동
	for (int i = 0; i < 4; i++)
	{
		Actors[i]->Move(1, 2);
	}

	for (const auto& Actor: Actors)
	{
		Actor->Move(1, 2);
	}
	for (const auto& Actor : Actors)
	{
		delete Actor;
	}

	Actors.clear();
	//OOP 최종단계










	//USpawnMonster* SpawnMonster = new USpawnMonster;

	//SpawnMonster->Spawn();

	//delete SpawnMonster;
	
	//UEngine* MyEngine = new UEngine();
	//MyEngine->Run();
	//delete MyEngine;

	//APlayer* Player = new APlayer; // 이것만 하면 memory leak(누수)

	//delete Player;//이것까지 해줘야함
	//Player = nullptr;

	//AActor* MyActor = new AActor;

	//// 캡슐화
	//MyActor->GetX = 10;// 불가능 X
	//MyActor->SetX(10); // 가능
}