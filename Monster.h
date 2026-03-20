#pragma once
#include "Actor.h"

class IGold;
class APlayer;
class AMonster : public AActor
{
public:
	AMonster();
	~AMonster();
	
	void Die() override;
	void Attack() override;
	virtual int Move(int x, int y) override;

	virtual IGold DropGold(IGold gold);

	IGold* Gold;

	APlayer* Player;
private:
	int X, Y;
};

