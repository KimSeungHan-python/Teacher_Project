#pragma once
#include "Monster.h"
class IGold;

class MWildBoar : public AMonster
{
public:
	MWildBoar();
	~MWildBoar();

	void Die() override;
	void Attack() override;
	int Move(int x, int y) override;

	IGold DropGold(IGold gold) override;
private:
	int X, Y;
};

