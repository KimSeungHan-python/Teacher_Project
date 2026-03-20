#pragma once
#include "Actor.h"

class IGold;

class APlayer : public AActor
{
public:
	APlayer();
	~APlayer();

	void Die() override;
	void Attack() override;
	int Move(int x, int y) override;

	int* TotalGold;

	void CollectGold(IGold Gold);
private:
	int X, Y;
};
