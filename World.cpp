#include "World.h"
#include "Actor.h"
#include "Player.h"
#include "Monster.h"
#include "Destination.h"
#include "Wall.h"
#include "Floor.h"
#include <fstream>
#include <iostream>

UWorld::UWorld()
{

}

UWorld::~UWorld()
{
	for (auto Actor : Actors)
	{
		delete Actor;
	}

	Actors.clear();
}

void UWorld::Load(std::string MapName)
{
	std::ifstream file("TestMap.txt");
	std::string line;
	int Yline = 0;
	if (file.is_open()) {
		// 더 이상 읽을 줄이 없을 때까지 반복
		while (std::getline(file, line)) {
			for (int i = 0; i < line.length(); i++)
			{
				if (line[i] == 'P')
				{
					AActor* Player = SpawnActor<APlayer>();
					Player->SetActorLocation(i, Yline);
				}
				else if (line[i] == '#')
				{
					AActor* Wall = SpawnActor<AWall>();
					Wall->SetActorLocation(i, Yline);
				}
				else if (line[i] == 'G')
				{
					AActor* Destination = SpawnActor<ADestination>();
					Destination->SetActorLocation(i, Yline);
				}
				else if (line[i] == 'M')
				{
					AActor* Monster = SpawnActor<AMonster>();
					Monster->SetActorLocation(i, Yline);
				}
				else
				{
					AActor* Floor = SpawnActor<AFloor>();
					Floor->SetActorLocation(i, Yline);
				}
			}
			Yline++;
		}
		file.close();
	}
	else {
		//std::cerr << "파일을 열 수 없습니다!" << std::endl;
	}
	//여기서 생성자 초기화해줄때 좌표값 넣어주고 해야함
//다 생성해줌 값도 넣어줘야함
}

void UWorld::Tick()
{
	for (auto Actor : Actors)
	{
		Actor->Tick();
	}
}

void UWorld::Render()
{
	for (auto Actor : Actors)
	{
		Actor->Render();
	}
}