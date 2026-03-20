#pragma once
class APlayer;
class MSlime;
class MWildBoar;
class MGoblin;

class UWolrd
{
public:
	UWolrd();
	~UWolrd();

	int X;
	int Y;

	void GetActorLocation();
	void SetActorLocation(int X, int Y);

	APlayer* Player;
	MSlime* Slimes;
	MWildBoar* WildBoars;
	MGoblin* Goblins;

	int PlayerCount = 0;
	int SlimeCount = 0;
	int GoblinCount = 0;
	int WildBoarCount = 0;
};

